// CidHeaterControl_Step @ ram:0004789e  (910 bytes)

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
ram:0004789e  addi -0x1c,sp,sp
ram:000478a2  st.w lp,0x18[sp]
ram:000478a6  st.w r25,0x14[sp]
ram:000478aa  st.w r26,0x10[sp]
ram:000478ae  st.w r27,0xc[sp]
ram:000478b2  st.w r28,0x8[sp]
ram:000478b6  st.w r29,0x4[sp]
ram:000478ba  mov r6,r29
ram:000478bc  mov r29,r6
ram:000478be  jarl 0x00047c2c,lp
ram:000478c2  mov r10,r28
ram:000478c4  mov r29,r6
ram:000478c6  jarl 0x00047c58,lp
ram:000478ca  mov r10,r27
ram:000478cc  ld.w 0x0[r29],r10
ram:000478d0  cmp 0x2,r10
ram:000478d2  bnc 0x000478da
ram:000478d4  cmp 0x1,r10
ram:000478d6  bnc 0x00047954
ram:000478d8  br 0x000478f0
ram:000478da  LAB_ram_000478da: cmp 0x3,r10
ram:000478dc  bc 0x000479b6
ram:000478de  bne 0x000478e4
ram:000478e0  jr 0x00047b6e
ram:000478e4  LAB_ram_000478e4: cmp 0x4,r10
ram:000478e6  bne 0x000478ec
ram:000478e8  jr 0x00047bf0
ram:000478ec  LAB_ram_000478ec: jr 0x00047bf6
ram:000478f0  LAB_ram_000478f0: st.h r0,0x6[r29]
ram:000478f4  ld.hu 0x4[r29],r16
ram:000478f8  addi -0x3e8,r16,r0
ram:000478fc  bc 0x00047902
ram:000478fe  jr 0x00047c0e
ram:00047902  LAB_ram_00047902: mov r28,r15
ram:00047904  cmp r0,r15
ram:00047906  bgt 0x00047932
ram:00047908  movhi 0x108,r0,r1
ram:0004790c  st.w r27,0x328[r1]
ram:00047910  jarl 0x0004785e,lp
ram:00047914  ld.w 0x4[r10],r6
ram:00047918  mov 0x8,r7
ram:0004791a  jarl 0x0002e1d4,lp
ram:0004791e  mov 0xc7bdc,r6
ram:00047924  jarl 0x0002e230,lp
ram:00047928  mov 0x2,r14
ram:0004792a  st.w r14,0x0[r29]
ram:0004792e  jr 0x00047c0e
ram:00047932  LAB_ram_00047932: jarl 0x0004785e,lp
ram:00047936  ld.w 0x4[r10],r6
ram:0004793a  mov 0x8,r7
ram:0004793c  jarl 0x0002e1d4,lp
ram:00047940  mov 0xc7c38,r6
ram:00047946  jarl 0x0002e230,lp
ram:0004794a  mov 0x1,r13
ram:0004794c  st.w r13,0x0[r29]
ram:00047950  jr 0x00047c0e
ram:00047954  LAB_ram_00047954: st.h r0,0x6[r29]
ram:00047958  ld.hu 0x4[r29],r12
ram:0004795c  addi -0x3e8,r12,r0
ram:00047960  bnc 0x00047996
ram:00047962  mov r28,r11
ram:00047964  cmp r0,r11
ram:00047966  ble 0x0004796c
ram:00047968  jr 0x00047c0e
ram:0004796c  LAB_ram_0004796c: movhi 0x108,r0,r1
ram:00047970  st.w r27,0x328[r1]
ram:00047974  jarl 0x0004785e,lp
ram:00047978  ld.w 0x4[r10],r6
ram:0004797c  mov 0x8,r7
ram:0004797e  jarl 0x0002e1d4,lp
ram:00047982  mov 0xc7bdc,r6
ram:00047988  jarl 0x0002e230,lp
ram:0004798c  mov 0x2,r10
ram:0004798e  st.w r10,0x0[r29]
ram:00047992  jr 0x00047c0e
ram:00047996  LAB_ram_00047996: jarl 0x0004785e,lp
ram:0004799a  ld.w 0x4[r10],r6
ram:0004799e  mov 0x8,r7
ram:000479a0  jarl 0x0002e1d4,lp
ram:000479a4  mov 0xc7c0c,r6
ram:000479aa  jarl 0x0002e230,lp
ram:000479ae  st.w r0,0x0[r29]
ram:000479b2  jr 0x00047c0e
ram:000479b6  LAB_ram_000479b6: movhi 0x108,r0,r16
ram:000479ba  ld.w 0x328[r16],r16
ram:000479be  addi 0x10e,r16,r16
ram:000479c2  cmp r27,r16
ram:000479c4  bh 0x000479f8
ram:000479c6  movhi 0x108,r0,r1
ram:000479ca  st.w r27,0x328[r1]
ram:000479ce  ld.hu 0x6[r29],r15
ram:000479d2  st.h r15,0x8[r29]
ram:000479d6  jarl 0x0004785e,lp
ram:000479da  ld.w 0x4[r10],r6
ram:000479de  mov 0x8,r7
ram:000479e0  jarl 0x0002e1d4,lp
ram:000479e4  mov 0xc7c68,r6
ram:000479ea  jarl 0x0002e230,lp
ram:000479ee  mov 0x3,r14
ram:000479f0  st.w r14,0x0[r29]
ram:000479f4  jr 0x00047c0e
ram:000479f8  LAB_ram_000479f8: ld.hu 0x4[r29],r13
ram:000479fc  addi -0x3e8,r13,r0
ram:00047a00  bc 0x00047a34
ram:00047a02  movhi 0x108,r0,r1
ram:00047a06  st.w r27,0x328[r1]
ram:00047a0a  ld.hu 0x6[r29],r12
ram:00047a0e  st.h r12,0x8[r29]
ram:00047a12  jarl 0x0004785e,lp
ram:00047a16  ld.w 0x4[r10],r6
ram:00047a1a  mov 0x8,r7
ram:00047a1c  jarl 0x0002e1d4,lp
ram:00047a20  mov 0xc7cc0,r6
ram:00047a26  jarl 0x0002e230,lp
ram:00047a2a  mov 0x3,r11
ram:00047a2c  st.w r11,0x0[r29]
ram:00047a30  jr 0x00047c0e
ram:00047a34  LAB_ram_00047a34: jarl 0x0004785e,lp
ram:00047a38  movea 0xc,r10,r6
ram:00047a3c  jarl 0x0004528a,lp
ram:00047a40  mov r10,r25
ram:00047a42  mov r28,r10
ram:00047a44  addi 0x384,r10,r0
ram:00047a48  bgt 0x00047a58
ram:00047a4a  movea 0x3e8,r0,r16
ram:00047a4e  st.h r16,0x6[r29]
ram:00047a52  mov 0x0,r26
ram:00047a54  jr 0x00047b58
ram:00047a58  LAB_ram_00047a58: mov r28,r15
ram:00047a5a  cmp r0,r15
ram:00047a5c  bge 0x00047a66
ram:00047a5e  mov r25,r14
ram:00047a60  mov r28,r13
ram:00047a62  cmp r13,r14
ram:00047a64  bge 0x00047a6e
ram:00047a66  LAB_ram_00047a66: st.h r0,0x6[r29]
ram:00047a6a  mov 0x0,r26
ram:00047a6c  br 0x00047b58
ram:00047a6e  LAB_ram_00047a6e: mov r25,r12
ram:00047a70  cmp r0,r12
ram:00047a72  ble 0x00047ac8
ram:00047a74  mov 0xbf8e38e4,r26
ram:00047a7a  mov r28,r12
ram:00047a7c  addi 0x384,r12,r12
ram:00047a80  mov r12,r6
ram:00047a82  jarl 0x000ba0d4,lp
ram:00047a86  mov r10,r12
ram:00047a88  mov r12,r7
ram:00047a8a  mov r26,r6
ram:00047a8c  jarl 0x000bac9e,lp
ram:00047a90  mov r10,r12
ram:00047a92  mov r12,r6
ram:00047a94  jarl 0x000b9fc8,lp
ram:00047a98  mov r10,r6
ram:00047a9a  mov r11,r7
ram:00047a9c  jarl 0x000b9e40,lp
ram:00047aa0  mov r10,r14
ram:00047aa2  mov r11,r15
ram:00047aa4  mov 0x408f4000,r13
ram:00047aaa  mov 0x0,r12
ram:00047aac  mov r12,r8
ram:00047aae  mov r13,r9
ram:00047ab0  mov r14,r6
ram:00047ab2  mov r15,r7
ram:00047ab4  jarl 0x000ba7b8,lp
ram:00047ab8  mov r10,r6
ram:00047aba  mov r11,r7
ram:00047abc  jarl 0x000ba238,lp
ram:00047ac0  zxh r10
ram:00047ac2  st.h r10,0x6[r29]
ram:00047ac6  br 0x00047b58
ram:00047ac8  LAB_ram_00047ac8: mov r25,r11
ram:00047aca  addi 0x384,r11,r0
ram:00047ace  ble 0x00047b52
ram:00047ad0  mov r25,r13
ram:00047ad2  movea -0x384,r0,r12
ram:00047ad6  sub r13,r12
ram:00047ad8  mov r12,r6
ram:00047ada  jarl 0x000ba04c,lp
ram:00047ade  mov r10,r14
ram:00047ae0  mov r11,r15
ram:00047ae2  mov 0x408f4000,r13
ram:00047ae8  mov 0x0,r12
ram:00047aea  mov r14,r8
ram:00047aec  mov r15,r9
ram:00047aee  mov r12,r6
ram:00047af0  mov r13,r7
ram:00047af2  jarl 0x000ba2f4,lp
ram:00047af6  mov r10,r12
ram:00047af8  mov r11,r13
ram:00047afa  mov r12,r6
ram:00047afc  mov r13,r7
ram:00047afe  jarl 0x000b9ef4,lp
ram:00047b02  mov r10,r26
ram:00047b04  mov r28,r12
ram:00047b06  addi 0x384,r12,r12
ram:00047b0a  mov r12,r6
ram:00047b0c  jarl 0x000ba0d4,lp
ram:00047b10  mov r10,r12
ram:00047b12  mov r12,r7
ram:00047b14  mov r26,r6
ram:00047b16  jarl 0x000bac9e,lp
ram:00047b1a  mov r10,r12
ram:00047b1c  mov r12,r6
ram:00047b1e  jarl 0x000b9fc8,lp
ram:00047b22  mov r10,r6
ram:00047b24  mov r11,r7
ram:00047b26  jarl 0x000b9e40,lp
ram:00047b2a  mov r10,r14
ram:00047b2c  mov r11,r15
ram:00047b2e  mov 0x408f4000,r13
ram:00047b34  mov 0x0,r12
ram:00047b36  mov r12,r8
ram:00047b38  mov r13,r9
ram:00047b3a  mov r14,r6
ram:00047b3c  mov r15,r7
ram:00047b3e  jarl 0x000ba7b8,lp
ram:00047b42  mov r10,r6
ram:00047b44  mov r11,r7
ram:00047b46  jarl 0x000ba238,lp
ram:00047b4a  zxh r10
ram:00047b4c  st.h r10,0x6[r29]
ram:00047b50  br 0x00047b58
ram:00047b52  LAB_ram_00047b52: mov 0x0,r26
ram:00047b54  st.h r0,0x6[r29]
ram:00047b58  LAB_ram_00047b58: mov r29,r6
ram:00047b5a  mov r28,r10
ram:00047b5c  mov r10,r7
ram:00047b5e  mov r27,r8
ram:00047b60  mov r26,r9
ram:00047b62  mov r25,r16
ram:00047b64  st.w r16,0x0[sp]
ram:00047b68  jarl 0x00047cb6,lp
ram:00047b6c  br 0x00047c0e
ram:00047b6e  LAB_ram_00047b6e: movhi 0x108,r0,r15
ram:00047b72  ld.w 0x328[r15],r15
ram:00047b76  addi 0x1e,r15,r15
ram:00047b7a  cmp r27,r15
ram:00047b7c  bh 0x00047ba6
ram:00047b7e  st.h r0,0x6[r29]
ram:00047b82  st.h r0,0x8[r29]
ram:00047b86  mov 0x4,r14
ram:00047b88  st.w r14,0x0[r29]
ram:00047b8c  jarl 0x0004785e,lp
ram:00047b90  ld.w 0x4[r10],r6
ram:00047b94  mov 0x8,r7
ram:00047b96  jarl 0x0002e1d4,lp
ram:00047b9a  mov 0xc7c98,r6
ram:00047ba0  jarl 0x0002e230,lp
ram:00047ba4  br 0x00047bd8
ram:00047ba6  LAB_ram_00047ba6: movhi 0x108,r0,r12
ram:00047baa  ld.w 0x328[r12],r12
ram:00047bae  mov r27,r13
ram:00047bb0  sub r12,r13
ram:00047bb2  movea 0x1e,r0,r10
ram:00047bb6  mov r10,r11
ram:00047bb8  sub r13,r11
ram:00047bba  ld.hu 0x8[r29],r14
ram:00047bbe  mov r14,r15
ram:00047bc0  mulu r11,r15,r0
ram:00047bc4  mov r15,r16
ram:00047bc6  mov r16,r13
ram:00047bc8  movea 0x1e,r0,r12
ram:00047bcc  divu r12,r13,r0
ram:00047bd0  mov r13,r11
ram:00047bd2  zxh r11
ram:00047bd4  st.h r11,0x6[r29]
ram:00047bd8  LAB_ram_00047bd8: mov r29,r6
ram:00047bda  mov r28,r10
ram:00047bdc  mov r10,r7
ram:00047bde  mov r27,r8
ram:00047be0  movea 0x7fff,r0,r16
ram:00047be4  st.w r16,0x0[sp]
ram:00047be8  mov 0x0,r9
ram:00047bea  jarl 0x00047cb6,lp
ram:00047bee  br 0x00047c0e
ram:00047bf0  LAB_ram_00047bf0: st.h r0,0x6[r29]
ram:00047bf4  br 0x00047c0e
ram:00047bf6  LAB_ram_00047bf6: jarl 0x0004785e,lp
ram:00047bfa  ld.w 0x4[r10],r6
ram:00047bfe  mov 0x2,r7
ram:00047c00  jarl 0x0002e1d4,lp
ram:00047c04  mov 0xc7bb8,r6
ram:00047c0a  jarl 0x0002e230,lp
ram:00047c0e  LAB_ram_00047c0e: ld.w 0x18[sp],lp
ram:00047c12  ld.w 0x4[sp],r29
ram:00047c16  ld.w 0x8[sp],r28
ram:00047c1a  ld.w 0xc[sp],r27
ram:00047c1e  ld.w 0x10[sp],r26
ram:00047c22  ld.w 0x14[sp],r25
ram:00047c26  addi 0x1c,sp,sp
ram:00047c2a  jmp [lp]
*/
