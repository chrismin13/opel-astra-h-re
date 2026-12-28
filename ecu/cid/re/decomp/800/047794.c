// CidHeaterControl_Step @ ram:00047794  (910 bytes)

/* Lamp boost when colder than 0 C at full light: states inactive, max dimming, boost (270 s),
   decline (30 s), end; not called in this version */

void CidHeaterControl_Step(uint *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  iVar2 = CidHeaterControl_GetTemp(param_1);
  uVar3 = CidHeaterControl_Now(param_1);
  uVar4 = *param_1;
  if (uVar4 < 2) {
    if (uVar4 == 0) {
      *(undefined2 *)((int)param_1 + 6) = 0;
      if (999 < (ushort)param_1[1]) {
        if (iVar2 < 1) {
          DAT_ram_01080328 = uVar3;
          iVar2 = CDisplayCtrl_Get();
          log_begin_module(*(undefined4 *)(iVar2 + 4),8);
          log_printf("CidHeaterControl: Entering BOOST_ACTIVE phase");
          *param_1 = 2;
        }
        else {
          iVar2 = CDisplayCtrl_Get();
          log_begin_module(*(undefined4 *)(iVar2 + 4),8);
          log_printf("CidHeaterControl: Entering MAX_DIMMING phase");
          *param_1 = 1;
        }
      }
    }
    else {
      *(undefined2 *)((int)param_1 + 6) = 0;
      if ((ushort)param_1[1] < 1000) {
        iVar2 = CDisplayCtrl_Get();
        log_begin_module(*(undefined4 *)(iVar2 + 4),8);
        log_printf("CidHeaterControl: Entering INACTIVE phase");
        *param_1 = 0;
      }
      else if (iVar2 < 1) {
        DAT_ram_01080328 = uVar3;
        iVar2 = CDisplayCtrl_Get();
        log_begin_module(*(undefined4 *)(iVar2 + 4),8);
        log_printf("CidHeaterControl: Entering BOOST_ACTIVE phase");
        *param_1 = 2;
      }
    }
  }
  else if (uVar4 < 3) {
    if (uVar3 < DAT_ram_01080328 + 0x10e) {
      if ((ushort)param_1[1] < 1000) {
        DAT_ram_01080328 = uVar3;
        *(undefined2 *)(param_1 + 2) = *(undefined2 *)((int)param_1 + 6);
        iVar2 = CDisplayCtrl_Get();
        log_begin_module(*(undefined4 *)(iVar2 + 4),8);
        log_printf("CidHeaterControl: DimmingLevel < 100%, entering BOOST_DECLINE phase");
        *param_1 = 3;
      }
      else {
        iVar6 = CDisplayCtrl_Get();
        iVar6 = CidDimming_GetDimLimit1(iVar6 + 0xc);
        if (iVar2 < -899) {
          *(undefined2 *)((int)param_1 + 6) = 1000;
          uVar7 = 0;
        }
        else if ((iVar2 < 0) && (iVar2 <= iVar6)) {
          if (iVar6 < 1) {
            if (iVar6 < -899) {
              uVar7 = 0;
              *(undefined2 *)((int)param_1 + 6) = 0;
            }
            else {
              uVar8 = int_to_double(-900 - iVar6);
              uVar8 = double_div(0,0x408f4000,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
              uVar7 = double_to_float((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
              uVar5 = int_to_float(iVar2 + 900);
              uVar5 = float_mul(uVar7,uVar5);
              uVar8 = float_to_double(uVar5);
              uVar8 = round_double((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
              uVar8 = double_add((int)((ulonglong)uVar8 >> 0x20),(int)uVar8,0,0x408f4000);
              uVar1 = double_to_uint((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
              *(undefined2 *)((int)param_1 + 6) = uVar1;
            }
          }
          else {
            uVar7 = 0xbf8e38e4;
            uVar5 = int_to_float(iVar2 + 900);
            uVar5 = float_mul(0xbf8e38e4,uVar5);
            uVar8 = float_to_double(uVar5);
            uVar8 = round_double((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
            uVar8 = double_add((int)((ulonglong)uVar8 >> 0x20),(int)uVar8,0,0x408f4000);
            uVar1 = double_to_uint((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
            *(undefined2 *)((int)param_1 + 6) = uVar1;
          }
        }
        else {
          *(undefined2 *)((int)param_1 + 6) = 0;
          uVar7 = 0;
        }
        CidHeaterControl_Log(param_1,iVar2,uVar3,uVar7,iVar6);
      }
    }
    else {
      DAT_ram_01080328 = uVar3;
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)((int)param_1 + 6);
      iVar2 = CDisplayCtrl_Get();
      log_begin_module(*(undefined4 *)(iVar2 + 4),8);
      log_printf("CidHeaterControl: Entering BOOST_DECLINE phase");
      *param_1 = 3;
    }
  }
  else if (uVar4 == 3) {
    if (uVar3 < DAT_ram_01080328 + 0x1e) {
      *(short *)((int)param_1 + 6) =
           (short)(((uint)(ushort)param_1[2] * (0x1e - (uVar3 - DAT_ram_01080328))) / 0x1e);
    }
    else {
      *(undefined2 *)((int)param_1 + 6) = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      *param_1 = 4;
      iVar6 = CDisplayCtrl_Get();
      log_begin_module(*(undefined4 *)(iVar6 + 4),8);
      log_printf("CidHeaterControl: Entering END phase");
    }
    CidHeaterControl_Log(param_1,iVar2,uVar3,0,0x7fff);
  }
  else if (uVar4 == 4) {
    *(undefined2 *)((int)param_1 + 6) = 0;
  }
  else {
    iVar2 = CDisplayCtrl_Get();
    log_begin_module(*(undefined4 *)(iVar2 + 4),2);
    log_printf("Unknown CID Heater Controller state");
  }
  return;
}


/* ---- disassembly ----
ram:00047794  addi -0x1c,sp,sp
ram:00047798  st.w lp,0x18[sp]
ram:0004779c  st.w r25,0x14[sp]
ram:000477a0  st.w r26,0x10[sp]
ram:000477a4  st.w r27,0xc[sp]
ram:000477a8  st.w r28,0x8[sp]
ram:000477ac  st.w r29,0x4[sp]
ram:000477b0  mov r6,r29
ram:000477b2  mov r29,r6
ram:000477b4  jarl 0x00047b22,lp
ram:000477b8  mov r10,r28
ram:000477ba  mov r29,r6
ram:000477bc  jarl 0x00047b4e,lp
ram:000477c0  mov r10,r27
ram:000477c2  ld.w 0x0[r29],r10
ram:000477c6  cmp 0x2,r10
ram:000477c8  bnc 0x000477d0
ram:000477ca  cmp 0x1,r10
ram:000477cc  bnc 0x0004784a
ram:000477ce  br 0x000477e6
ram:000477d0  LAB_ram_000477d0: cmp 0x3,r10
ram:000477d2  bc 0x000478ac
ram:000477d4  bne 0x000477da
ram:000477d6  jr 0x00047a64
ram:000477da  LAB_ram_000477da: cmp 0x4,r10
ram:000477dc  bne 0x000477e2
ram:000477de  jr 0x00047ae6
ram:000477e2  LAB_ram_000477e2: jr 0x00047aec
ram:000477e6  LAB_ram_000477e6: st.h r0,0x6[r29]
ram:000477ea  ld.hu 0x4[r29],r16
ram:000477ee  addi -0x3e8,r16,r0
ram:000477f2  bc 0x000477f8
ram:000477f4  jr 0x00047b04
ram:000477f8  LAB_ram_000477f8: mov r28,r15
ram:000477fa  cmp r0,r15
ram:000477fc  bgt 0x00047828
ram:000477fe  movhi 0x108,r0,r1
ram:00047802  st.w r27,0x328[r1]
ram:00047806  jarl 0x00047754,lp
ram:0004780a  ld.w 0x4[r10],r6
ram:0004780e  mov 0x8,r7
ram:00047810  jarl 0x0002e1c2,lp
ram:00047814  mov 0xc6ca0,r6
ram:0004781a  jarl 0x0002e21e,lp
ram:0004781e  mov 0x2,r14
ram:00047820  st.w r14,0x0[r29]
ram:00047824  jr 0x00047b04
ram:00047828  LAB_ram_00047828: jarl 0x00047754,lp
ram:0004782c  ld.w 0x4[r10],r6
ram:00047830  mov 0x8,r7
ram:00047832  jarl 0x0002e1c2,lp
ram:00047836  mov 0xc6cfc,r6
ram:0004783c  jarl 0x0002e21e,lp
ram:00047840  mov 0x1,r13
ram:00047842  st.w r13,0x0[r29]
ram:00047846  jr 0x00047b04
ram:0004784a  LAB_ram_0004784a: st.h r0,0x6[r29]
ram:0004784e  ld.hu 0x4[r29],r12
ram:00047852  addi -0x3e8,r12,r0
ram:00047856  bnc 0x0004788c
ram:00047858  mov r28,r11
ram:0004785a  cmp r0,r11
ram:0004785c  ble 0x00047862
ram:0004785e  jr 0x00047b04
ram:00047862  LAB_ram_00047862: movhi 0x108,r0,r1
ram:00047866  st.w r27,0x328[r1]
ram:0004786a  jarl 0x00047754,lp
ram:0004786e  ld.w 0x4[r10],r6
ram:00047872  mov 0x8,r7
ram:00047874  jarl 0x0002e1c2,lp
ram:00047878  mov 0xc6ca0,r6
ram:0004787e  jarl 0x0002e21e,lp
ram:00047882  mov 0x2,r10
ram:00047884  st.w r10,0x0[r29]
ram:00047888  jr 0x00047b04
ram:0004788c  LAB_ram_0004788c: jarl 0x00047754,lp
ram:00047890  ld.w 0x4[r10],r6
ram:00047894  mov 0x8,r7
ram:00047896  jarl 0x0002e1c2,lp
ram:0004789a  mov 0xc6cd0,r6
ram:000478a0  jarl 0x0002e21e,lp
ram:000478a4  st.w r0,0x0[r29]
ram:000478a8  jr 0x00047b04
ram:000478ac  LAB_ram_000478ac: movhi 0x108,r0,r16
ram:000478b0  ld.w 0x328[r16],r16
ram:000478b4  addi 0x10e,r16,r16
ram:000478b8  cmp r27,r16
ram:000478ba  bh 0x000478ee
ram:000478bc  movhi 0x108,r0,r1
ram:000478c0  st.w r27,0x328[r1]
ram:000478c4  ld.hu 0x6[r29],r15
ram:000478c8  st.h r15,0x8[r29]
ram:000478cc  jarl 0x00047754,lp
ram:000478d0  ld.w 0x4[r10],r6
ram:000478d4  mov 0x8,r7
ram:000478d6  jarl 0x0002e1c2,lp
ram:000478da  mov 0xc6d2c,r6
ram:000478e0  jarl 0x0002e21e,lp
ram:000478e4  mov 0x3,r14
ram:000478e6  st.w r14,0x0[r29]
ram:000478ea  jr 0x00047b04
ram:000478ee  LAB_ram_000478ee: ld.hu 0x4[r29],r13
ram:000478f2  addi -0x3e8,r13,r0
ram:000478f6  bc 0x0004792a
ram:000478f8  movhi 0x108,r0,r1
ram:000478fc  st.w r27,0x328[r1]
ram:00047900  ld.hu 0x6[r29],r12
ram:00047904  st.h r12,0x8[r29]
ram:00047908  jarl 0x00047754,lp
ram:0004790c  ld.w 0x4[r10],r6
ram:00047910  mov 0x8,r7
ram:00047912  jarl 0x0002e1c2,lp
ram:00047916  mov 0xc6d84,r6
ram:0004791c  jarl 0x0002e21e,lp
ram:00047920  mov 0x3,r11
ram:00047922  st.w r11,0x0[r29]
ram:00047926  jr 0x00047b04
ram:0004792a  LAB_ram_0004792a: jarl 0x00047754,lp
ram:0004792e  movea 0xc,r10,r6
ram:00047932  jarl 0x0004519e,lp
ram:00047936  mov r10,r25
ram:00047938  mov r28,r10
ram:0004793a  addi 0x384,r10,r0
ram:0004793e  bgt 0x0004794e
ram:00047940  movea 0x3e8,r0,r16
ram:00047944  st.h r16,0x6[r29]
ram:00047948  mov 0x0,r26
ram:0004794a  jr 0x00047a4e
ram:0004794e  LAB_ram_0004794e: mov r28,r15
ram:00047950  cmp r0,r15
ram:00047952  bge 0x0004795c
ram:00047954  mov r25,r14
ram:00047956  mov r28,r13
ram:00047958  cmp r13,r14
ram:0004795a  bge 0x00047964
ram:0004795c  LAB_ram_0004795c: st.h r0,0x6[r29]
ram:00047960  mov 0x0,r26
ram:00047962  br 0x00047a4e
ram:00047964  LAB_ram_00047964: mov r25,r12
ram:00047966  cmp r0,r12
ram:00047968  ble 0x000479be
ram:0004796a  mov 0xbf8e38e4,r26
ram:00047970  mov r28,r12
ram:00047972  addi 0x384,r12,r12
ram:00047976  mov r12,r6
ram:00047978  jarl 0x000b9224,lp
ram:0004797c  mov r10,r12
ram:0004797e  mov r12,r7
ram:00047980  mov r26,r6
ram:00047982  jarl 0x000b9dee,lp
ram:00047986  mov r10,r12
ram:00047988  mov r12,r6
ram:0004798a  jarl 0x000b9118,lp
ram:0004798e  mov r10,r6
ram:00047990  mov r11,r7
ram:00047992  jarl 0x000b8f90,lp
ram:00047996  mov r10,r14
ram:00047998  mov r11,r15
ram:0004799a  mov 0x408f4000,r13
ram:000479a0  mov 0x0,r12
ram:000479a2  mov r12,r8
ram:000479a4  mov r13,r9
ram:000479a6  mov r14,r6
ram:000479a8  mov r15,r7
ram:000479aa  jarl 0x000b9908,lp
ram:000479ae  mov r10,r6
ram:000479b0  mov r11,r7
ram:000479b2  jarl 0x000b9388,lp
ram:000479b6  zxh r10
ram:000479b8  st.h r10,0x6[r29]
ram:000479bc  br 0x00047a4e
ram:000479be  LAB_ram_000479be: mov r25,r11
ram:000479c0  addi 0x384,r11,r0
ram:000479c4  ble 0x00047a48
ram:000479c6  mov r25,r13
ram:000479c8  movea -0x384,r0,r12
ram:000479cc  sub r13,r12
ram:000479ce  mov r12,r6
ram:000479d0  jarl 0x000b919c,lp
ram:000479d4  mov r10,r14
ram:000479d6  mov r11,r15
ram:000479d8  mov 0x408f4000,r13
ram:000479de  mov 0x0,r12
ram:000479e0  mov r14,r8
ram:000479e2  mov r15,r9
ram:000479e4  mov r12,r6
ram:000479e6  mov r13,r7
ram:000479e8  jarl 0x000b9444,lp
ram:000479ec  mov r10,r12
ram:000479ee  mov r11,r13
ram:000479f0  mov r12,r6
ram:000479f2  mov r13,r7
ram:000479f4  jarl 0x000b9044,lp
ram:000479f8  mov r10,r26
ram:000479fa  mov r28,r12
ram:000479fc  addi 0x384,r12,r12
ram:00047a00  mov r12,r6
ram:00047a02  jarl 0x000b9224,lp
ram:00047a06  mov r10,r12
ram:00047a08  mov r12,r7
ram:00047a0a  mov r26,r6
ram:00047a0c  jarl 0x000b9dee,lp
ram:00047a10  mov r10,r12
ram:00047a12  mov r12,r6
ram:00047a14  jarl 0x000b9118,lp
ram:00047a18  mov r10,r6
ram:00047a1a  mov r11,r7
ram:00047a1c  jarl 0x000b8f90,lp
ram:00047a20  mov r10,r14
ram:00047a22  mov r11,r15
ram:00047a24  mov 0x408f4000,r13
ram:00047a2a  mov 0x0,r12
ram:00047a2c  mov r12,r8
ram:00047a2e  mov r13,r9
ram:00047a30  mov r14,r6
ram:00047a32  mov r15,r7
ram:00047a34  jarl 0x000b9908,lp
ram:00047a38  mov r10,r6
ram:00047a3a  mov r11,r7
ram:00047a3c  jarl 0x000b9388,lp
ram:00047a40  zxh r10
ram:00047a42  st.h r10,0x6[r29]
ram:00047a46  br 0x00047a4e
ram:00047a48  LAB_ram_00047a48: mov 0x0,r26
ram:00047a4a  st.h r0,0x6[r29]
ram:00047a4e  LAB_ram_00047a4e: mov r29,r6
ram:00047a50  mov r28,r10
ram:00047a52  mov r10,r7
ram:00047a54  mov r27,r8
ram:00047a56  mov r26,r9
ram:00047a58  mov r25,r16
ram:00047a5a  st.w r16,0x0[sp]
ram:00047a5e  jarl 0x00047bac,lp
ram:00047a62  br 0x00047b04
ram:00047a64  LAB_ram_00047a64: movhi 0x108,r0,r15
ram:00047a68  ld.w 0x328[r15],r15
ram:00047a6c  addi 0x1e,r15,r15
ram:00047a70  cmp r27,r15
ram:00047a72  bh 0x00047a9c
ram:00047a74  st.h r0,0x6[r29]
ram:00047a78  st.h r0,0x8[r29]
ram:00047a7c  mov 0x4,r14
ram:00047a7e  st.w r14,0x0[r29]
ram:00047a82  jarl 0x00047754,lp
ram:00047a86  ld.w 0x4[r10],r6
ram:00047a8a  mov 0x8,r7
ram:00047a8c  jarl 0x0002e1c2,lp
ram:00047a90  mov 0xc6d5c,r6
ram:00047a96  jarl 0x0002e21e,lp
ram:00047a9a  br 0x00047ace
ram:00047a9c  LAB_ram_00047a9c: movhi 0x108,r0,r12
ram:00047aa0  ld.w 0x328[r12],r12
ram:00047aa4  mov r27,r13
ram:00047aa6  sub r12,r13
ram:00047aa8  movea 0x1e,r0,r10
ram:00047aac  mov r10,r11
ram:00047aae  sub r13,r11
ram:00047ab0  ld.hu 0x8[r29],r14
ram:00047ab4  mov r14,r15
ram:00047ab6  mulu r11,r15,r0
ram:00047aba  mov r15,r16
ram:00047abc  mov r16,r13
ram:00047abe  movea 0x1e,r0,r12
ram:00047ac2  divu r12,r13,r0
ram:00047ac6  mov r13,r11
ram:00047ac8  zxh r11
ram:00047aca  st.h r11,0x6[r29]
ram:00047ace  LAB_ram_00047ace: mov r29,r6
ram:00047ad0  mov r28,r10
ram:00047ad2  mov r10,r7
ram:00047ad4  mov r27,r8
ram:00047ad6  movea 0x7fff,r0,r16
ram:00047ada  st.w r16,0x0[sp]
ram:00047ade  mov 0x0,r9
ram:00047ae0  jarl 0x00047bac,lp
ram:00047ae4  br 0x00047b04
ram:00047ae6  LAB_ram_00047ae6: st.h r0,0x6[r29]
ram:00047aea  br 0x00047b04
ram:00047aec  LAB_ram_00047aec: jarl 0x00047754,lp
ram:00047af0  ld.w 0x4[r10],r6
ram:00047af4  mov 0x2,r7
ram:00047af6  jarl 0x0002e1c2,lp
ram:00047afa  mov 0xc6c7c,r6
ram:00047b00  jarl 0x0002e21e,lp
ram:00047b04  LAB_ram_00047b04: ld.w 0x18[sp],lp
ram:00047b08  ld.w 0x4[sp],r29
ram:00047b0c  ld.w 0x8[sp],r28
ram:00047b10  ld.w 0xc[sp],r27
ram:00047b14  ld.w 0x10[sp],r26
ram:00047b18  ld.w 0x14[sp],r25
ram:00047b1c  addi 0x1c,sp,sp
ram:00047b20  jmp [lp]
*/
