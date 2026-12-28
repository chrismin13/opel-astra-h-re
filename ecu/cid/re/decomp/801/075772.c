// OAT_Execute @ ram:00075772  (982 bytes)

/* Own state machine of the outside temperature: input lost 7.5 s with sensor fault, or 7.5 + 22.5 s
   without any frame, shows F or --.- */

void OAT_Execute(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte bStack_19;
  
  uVar1 = DAT_ram_010d48d4;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      CBcFunction_Log(param_1,0,"BC function not initialised");
    }
    CBcFunction_SetState(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    return;
  }
  if (DAT_ram_010d48d4 < *(uint *)(param_1 + 0x34)) {
    return;
  }
  bVar4 = 0;
  iVar5 = *(int *)(param_1 + 0x30);
  iVar2 = eeprom_read(0x15,&bStack_19,1);
  if (iVar2 == 0) {
    CBcFunction_SetState(param_1,7);
  }
  else if (iVar2 == 1) {
    CBcFunction_SetState(param_1,8);
  }
  else if (iVar2 == 2) {
    bVar4 = bStack_19 >> 5 & 1;
    if ((iVar5 == 7) || (iVar5 == 8)) {
      CBcFunction_SetState(param_1,2);
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else {
    CBcFunction_Log(param_1,0,"Unknown EEPROM status code");
  }
  OAT_UpdateEngineTempState(param_1);
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  iVar5 = OAT_GetInputSignalsAvailable(param_1);
  if ((*(char *)(param_1 + 0x38) != '\0') && (*(char *)(param_1 + 0x76) == -1)) {
    CBcFunction_SetState(param_1,4);
  }
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  if (((*(char *)(param_1 + 0x81) != '\0') && (*(char *)(param_1 + 0x7f) != '\0')) &&
     (*(char *)(param_1 + 0x80) != '\0')) {
    COutsideAirTemperature_SetSnoozeAlarm(param_1,*(undefined1 *)(param_1 + 0x74));
  }
  uVar3 = *(uint *)(param_1 + 0x30);
  if (uVar3 < 5) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 < 3) {
          if (iVar2 == 0) {
            CBcFunction_SetState(param_1,3);
            *(uint *)(param_1 + 0x24) = uVar1 + 0x1d4c;
          }
          else {
            (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
          }
        }
        else if (uVar3 == 3) {
          if ((iVar2 == 0) && (iVar5 != 0)) {
            if (*(uint *)(param_1 + 0x24) <= uVar1) {
              CBcFunction_SetState(param_1,4);
              OAT_SetText(param_1,&DAT_ram_000d0d18);
              *(undefined1 *)(param_1 + 0x76) = 0xff;
            }
          }
          else if (iVar5 == 0) {
            if (*(int *)(param_1 + 0x24) + 0x57e4U <= uVar1) {
              CBcFunction_SetState(param_1,4);
              OAT_SetText(param_1,&DAT_ram_000d0d18);
              *(undefined1 *)(param_1 + 0x76) = 0xff;
            }
            OAT_PublishTemperature(param_1,0,0);
          }
          else {
            CBcFunction_SetState(param_1,2);
            (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
          }
        }
        else if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 0x76) = 0xff;
          OAT_PublishTemperature(param_1,0,0);
        }
        else {
          CBcFunction_SetState(param_1,5);
          *(uint *)(param_1 + 0x28) = uVar1 + 0xdac;
          (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
        }
      }
      goto LAB_ram_00075aa6;
    }
  }
  else {
    if (uVar3 < 6) {
      if (iVar2 == 0) {
        CBcFunction_SetState(param_1,4);
      }
      else {
        if (*(uint *)(param_1 + 0x28) <= uVar1) {
          CBcFunction_SetState(param_1,2);
        }
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_00075aa6;
    }
    if (uVar3 == 6) {
      if (*(uint *)(param_1 + 0x50) <= uVar1) {
        CBcFunction_SetState(param_1,2);
      }
      if (iVar2 != 0) {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_00075aa6;
    }
    if (uVar3 < 8) {
      OAT_SetText(param_1,&DAT_ram_000d0d18);
      goto LAB_ram_00075aa6;
    }
    if (uVar3 == 8) {
      OAT_SetText(param_1,&DAT_ram_000d0d1c);
      goto LAB_ram_00075aa6;
    }
  }
  CBcFunction_Log(param_1,0,"Unknown execution state");
LAB_ram_00075aa6:
  OAT_UpdateIceWarning(param_1,bVar4);
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  return;
}


/* ---- disassembly ----
ram:00075772  addi -0x1c,sp,sp
ram:00075776  st.w lp,0x18[sp]
ram:0007577a  st.w r25,0x14[sp]
ram:0007577e  st.w r26,0x10[sp]
ram:00075782  st.w r27,0xc[sp]
ram:00075786  st.w r28,0x8[sp]
ram:0007578a  st.w r29,0x4[sp]
ram:0007578e  mov r6,r29
ram:00075790  movhi 0x10d,r0,r28
ram:00075794  ld.w 0x48d4[r28],r28
ram:00075798  ld.bu 0x2c[r29],r17
ram:0007579c  cmp r0,r17
ram:0007579e  bne 0x000757a4
ram:000757a0  jr 0x00075af8
ram:000757a4  LAB_ram_000757a4: ld.w 0x34[r29],r16
ram:000757a8  cmp r16,r28
ram:000757aa  bnc 0x000757b0
ram:000757ac  jr 0x00075b2a
ram:000757b0  LAB_ram_000757b0: mov 0x0,r26
ram:000757b2  ld.w 0x30[r29],r27
ram:000757b6  movea 0x15,r0,r6
ram:000757ba  movea 0x3,sp,r7
ram:000757be  mov 0x1,r8
ram:000757c0  jarl 0x000694b0,lp
ram:000757c4  cmp 0x1,r10
ram:000757c6  bc 0x00075810
ram:000757c8  be 0x0007581a
ram:000757ca  cmp 0x2,r10
ram:000757cc  bne 0x00075824
ram:000757ce  ld.bu 0x3[sp],r15
ram:000757d2  mov r15,r14
ram:000757d4  shr 0x5,r14
ram:000757d6  andi 0x1,r14,r13
ram:000757da  mov r13,r12
ram:000757dc  zxb r12
ram:000757de  mov r12,r26
ram:000757e0  cmp 0x7,r27
ram:000757e2  be 0x000757e8
ram:000757e4  cmp 0x8,r27
ram:000757e6  bne 0x00075832
ram:000757e8  LAB_ram_000757e8: mov r29,r6
ram:000757ea  mov 0x2,r7
ram:000757ec  jarl 0x0006f9c2,lp
ram:000757f0  ld.w 0x64[r29],r12
ram:000757f4  addi 0x68,r12,r12
ram:000757f8  ld.h 0x0[r12],r10
ram:000757fc  mov r10,r11
ram:000757fe  add r29,r11
ram:00075800  mov r11,r6
ram:00075802  ld.w 0x4[r12],r17
ram:00075806  mov 0x7580e,lp
ram:0007580c  jmp [r17]
ram:0007580e  br 0x00075832
ram:00075810  LAB_ram_00075810: mov r29,r6
ram:00075812  mov 0x7,r7
ram:00075814  jarl 0x0006f9c2,lp
ram:00075818  br 0x00075832
ram:0007581a  LAB_ram_0007581a: mov r29,r6
ram:0007581c  mov 0x8,r7
ram:0007581e  jarl 0x0006f9c2,lp
ram:00075822  br 0x00075832
ram:00075824  LAB_ram_00075824: mov r29,r6
ram:00075826  mov 0x0,r7
ram:00075828  mov 0xd0d58,r8
ram:0007582e  jarl 0x0006fa14,lp
ram:00075832  LAB_ram_00075832: mov r29,r6
ram:00075834  jarl 0x000761fc,lp
ram:00075838  ld.w 0x64[r29],r10
ram:0007583c  addi 0x70,r10,r10
ram:00075840  ld.h 0x0[r10],r15
ram:00075844  mov r15,r16
ram:00075846  add r29,r16
ram:00075848  mov r16,r6
ram:0007584a  ld.w 0x4[r10],r14
ram:0007584e  mov 0x75856,lp
ram:00075854  jmp [r14]
ram:00075856  mov r10,r27
ram:00075858  mov r29,r6
ram:0007585a  jarl 0x000765ba,lp
ram:0007585e  mov r10,r25
ram:00075860  ld.bu 0x38[r29],r13
ram:00075864  cmp r0,r13
ram:00075866  be 0x0007587a
ram:00075868  ld.bu 0x76[r29],r12
ram:0007586c  addi -0xff,r12,r0
ram:00075870  bne 0x0007587a
ram:00075872  mov r29,r6
ram:00075874  mov 0x4,r7
ram:00075876  jarl 0x0006f9c2,lp
ram:0007587a  LAB_ram_0007587a: st.b r0,0x38[r29]
ram:0007587e  st.b r0,0x76[r29]
ram:00075882  ld.bu 0x81[r29],r11
ram:00075886  cmp r0,r11
ram:00075888  be 0x000758a6
ram:0007588a  ld.bu 0x7f[r29],r10
ram:0007588e  cmp r0,r10
ram:00075890  be 0x000758a6
ram:00075892  ld.bu 0x80[r29],r17
ram:00075896  cmp r0,r17
ram:00075898  be 0x000758a6
ram:0007589a  mov r29,r6
ram:0007589c  ld.bu 0x74[r29],r16
ram:000758a0  mov r16,r7
ram:000758a2  jarl 0x00076a0e,lp
ram:000758a6  LAB_ram_000758a6: ld.w 0x30[r29],r10
ram:000758aa  cmp 0x5,r10
ram:000758ac  bnc 0x000758c4
ram:000758ae  cmp 0x1,r10
ram:000758b0  bnc 0x000758b6
ram:000758b2  jr 0x00075a98
ram:000758b6  LAB_ram_000758b6: bne 0x000758bc
ram:000758b8  jr 0x00075aa6
ram:000758bc  LAB_ram_000758bc: cmp 0x3,r10
ram:000758be  bc 0x000758e4
ram:000758c0  be 0x00075920
ram:000758c2  br 0x000759bc
ram:000758c4  LAB_ram_000758c4: cmp 0x6,r10
ram:000758c6  bnc 0x000758cc
ram:000758c8  jr 0x00075a06
ram:000758cc  LAB_ram_000758cc: bne 0x000758d2
ram:000758ce  jr 0x00075a46
ram:000758d2  LAB_ram_000758d2: cmp 0x8,r10
ram:000758d4  bnc 0x000758da
ram:000758d6  jr 0x00075a7c
ram:000758da  LAB_ram_000758da: bne 0x000758e0
ram:000758dc  jr 0x00075a8a
ram:000758e0  LAB_ram_000758e0: jr 0x00075a98
ram:000758e4  LAB_ram_000758e4: mov r27,r15
ram:000758e6  cmp r0,r15
ram:000758e8  bne 0x000758fe
ram:000758ea  mov r29,r6
ram:000758ec  mov 0x3,r7
ram:000758ee  jarl 0x0006f9c2,lp
ram:000758f2  addi 0x1d4c,r28,r14
ram:000758f6  st.w r14,0x24[r29]
ram:000758fa  jr 0x00075aa6
ram:000758fe  LAB_ram_000758fe: ld.w 0x64[r29],r10
ram:00075902  addi 0x78,r10,r10
ram:00075906  ld.h 0x0[r10],r12
ram:0007590a  mov r12,r13
ram:0007590c  add r29,r13
ram:0007590e  mov r13,r6
ram:00075910  ld.w 0x4[r10],r11
ram:00075914  mov 0x7591c,lp
ram:0007591a  jmp [r11]
ram:0007591c  jr 0x00075aa6
ram:00075920  LAB_ram_00075920: mov r27,r10
ram:00075922  cmp r0,r10
ram:00075924  bne 0x00075958
ram:00075926  mov r25,r17
ram:00075928  cmp r0,r17
ram:0007592a  be 0x00075958
ram:0007592c  ld.w 0x24[r29],r16
ram:00075930  cmp r28,r16
ram:00075932  bnh 0x00075938
ram:00075934  jr 0x00075aa6
ram:00075938  LAB_ram_00075938: mov r29,r6
ram:0007593a  mov 0x4,r7
ram:0007593c  jarl 0x0006f9c2,lp
ram:00075940  mov r29,r6
ram:00075942  mov 0xd0d18,r7
ram:00075948  jarl 0x00076aee,lp
ram:0007594c  movea 0xff,r0,r15
ram:00075950  st.b r15,0x76[r29]
ram:00075954  jr 0x00075aa6
ram:00075958  LAB_ram_00075958: mov r25,r14
ram:0007595a  cmp r0,r14
ram:0007595c  be 0x00075988
ram:0007595e  mov r29,r6
ram:00075960  mov 0x2,r7
ram:00075962  jarl 0x0006f9c2,lp
ram:00075966  ld.w 0x64[r29],r10
ram:0007596a  addi 0x78,r10,r10
ram:0007596e  ld.h 0x0[r10],r12
ram:00075972  mov r12,r13
ram:00075974  add r29,r13
ram:00075976  mov r13,r6
ram:00075978  ld.w 0x4[r10],r11
ram:0007597c  mov 0x75984,lp
ram:00075982  jmp [r11]
ram:00075984  jr 0x00075aa6
ram:00075988  LAB_ram_00075988: ld.w 0x24[r29],r10
ram:0007598c  addi 0x57e4,r10,r10
ram:00075990  cmp r28,r10
ram:00075992  bh 0x000759b0
ram:00075994  mov r29,r6
ram:00075996  mov 0x4,r7
ram:00075998  jarl 0x0006f9c2,lp
ram:0007599c  mov r29,r6
ram:0007599e  mov 0xd0d18,r7
ram:000759a4  jarl 0x00076aee,lp
ram:000759a8  movea 0xff,r0,r17
ram:000759ac  st.b r17,0x76[r29]
ram:000759b0  LAB_ram_000759b0: mov r29,r6
ram:000759b2  mov 0x0,r7
ram:000759b4  mov 0x0,r8
ram:000759b6  jarl 0x0007660c,lp
ram:000759ba  br 0x00075aa6
ram:000759bc  LAB_ram_000759bc: mov r27,r16
ram:000759be  cmp r0,r16
ram:000759c0  be 0x000759f2
ram:000759c2  mov r29,r6
ram:000759c4  mov 0x5,r7
ram:000759c6  jarl 0x0006f9c2,lp
ram:000759ca  addi 0xdac,r28,r15
ram:000759ce  st.w r15,0x28[r29]
ram:000759d2  ld.w 0x64[r29],r10
ram:000759d6  addi 0x68,r10,r10
ram:000759da  ld.h 0x0[r10],r13
ram:000759de  mov r13,r14
ram:000759e0  add r29,r14
ram:000759e2  mov r14,r6
ram:000759e4  ld.w 0x4[r10],r12
ram:000759e8  mov 0x759f0,lp
ram:000759ee  jmp [r12]
ram:000759f0  br 0x00075aa6
ram:000759f2  LAB_ram_000759f2: movea 0xff,r0,r11
ram:000759f6  st.b r11,0x76[r29]
ram:000759fa  mov r29,r6
ram:000759fc  mov 0x0,r7
ram:000759fe  mov 0x0,r8
ram:00075a00  jarl 0x0007660c,lp
ram:00075a04  br 0x00075aa6
ram:00075a06  LAB_ram_00075a06: mov r27,r10
ram:00075a08  cmp r0,r10
ram:00075a0a  be 0x00075a3c
ram:00075a0c  ld.w 0x28[r29],r17
ram:00075a10  cmp r28,r17
ram:00075a12  bh 0x00075a1c
ram:00075a14  mov r29,r6
ram:00075a16  mov 0x2,r7
ram:00075a18  jarl 0x0006f9c2,lp
ram:00075a1c  LAB_ram_00075a1c: ld.w 0x64[r29],r10
ram:00075a20  addi 0x78,r10,r10
ram:00075a24  ld.h 0x0[r10],r15
ram:00075a28  mov r15,r16
ram:00075a2a  add r29,r16
ram:00075a2c  mov r16,r6
ram:00075a2e  ld.w 0x4[r10],r14
ram:00075a32  mov 0x75a3a,lp
ram:00075a38  jmp [r14]
ram:00075a3a  br 0x00075aa6
ram:00075a3c  LAB_ram_00075a3c: mov r29,r6
ram:00075a3e  mov 0x4,r7
ram:00075a40  jarl 0x0006f9c2,lp
ram:00075a44  br 0x00075aa6
ram:00075a46  LAB_ram_00075a46: ld.w 0x50[r29],r13
ram:00075a4a  cmp r28,r13
ram:00075a4c  bh 0x00075a56
ram:00075a4e  mov r29,r6
ram:00075a50  mov 0x2,r7
ram:00075a52  jarl 0x0006f9c2,lp
ram:00075a56  LAB_ram_00075a56: mov r27,r12
ram:00075a58  cmp r0,r12
ram:00075a5a  be 0x00075aa6
ram:00075a5c  ld.w 0x64[r29],r12
ram:00075a60  addi 0x78,r12,r12
ram:00075a64  ld.h 0x0[r12],r10
ram:00075a68  mov r10,r11
ram:00075a6a  add r29,r11
ram:00075a6c  mov r11,r6
ram:00075a6e  ld.w 0x4[r12],r17
ram:00075a72  mov 0x75a7a,lp
ram:00075a78  jmp [r17]
ram:00075a7a  br 0x00075aa6
ram:00075a7c  LAB_ram_00075a7c: mov r29,r6
ram:00075a7e  mov 0xd0d18,r7
ram:00075a84  jarl 0x00076aee,lp
ram:00075a88  br 0x00075aa6
ram:00075a8a  LAB_ram_00075a8a: mov r29,r6
ram:00075a8c  mov 0xd0d1c,r7
ram:00075a92  jarl 0x00076aee,lp
ram:00075a96  br 0x00075aa6
ram:00075a98  LAB_ram_00075a98: mov r29,r6
ram:00075a9a  mov 0x0,r7
ram:00075a9c  mov 0xd0d24,r8
ram:00075aa2  jarl 0x0006fa14,lp
ram:00075aa6  LAB_ram_00075aa6: mov r29,r6
ram:00075aa8  mov r26,r16
ram:00075aaa  mov r16,r7
ram:00075aac  jarl 0x000768b2,lp
ram:00075ab0  movea 0x3e8,r0,r13
ram:00075ab4  mov r13,r14
ram:00075ab6  ld.hu 0x2[r29],r12
ram:00075aba  mul r12,r14,r0
ram:00075abe  mov r14,r15
ram:00075ac0  addi 0x3e7,r15,r11
ram:00075ac4  movea 0x3e8,r0,r17
ram:00075ac8  mov r11,r16
ram:00075aca  divh r17,r16
ram:00075acc  mov r16,r10
ram:00075ace  ld.w 0x34[r29],r15
ram:00075ad2  add r10,r15
ram:00075ad4  st.w r15,0x34[r29]
ram:00075ad8  ld.w 0x64[r29],r10
ram:00075adc  addi 0x58,r10,r10
ram:00075ae0  ld.h 0x0[r10],r13
ram:00075ae4  mov r13,r14
ram:00075ae6  add r29,r14
ram:00075ae8  mov r14,r6
ram:00075aea  ld.w 0x4[r10],r12
ram:00075aee  mov 0x75af6,lp
ram:00075af4  jmp [r12]
ram:00075af6  br 0x00075b2a
ram:00075af8  LAB_ram_00075af8: ld.w 0x30[r29],r11
ram:00075afc  cmp r0,r11
ram:00075afe  be 0x00075b0e
ram:00075b00  mov r29,r6
ram:00075b02  mov 0x0,r7
ram:00075b04  mov 0xd0d3c,r8
ram:00075b0a  jarl 0x0006fa14,lp
ram:00075b0e  LAB_ram_00075b0e: mov r29,r6
ram:00075b10  mov 0x0,r7
ram:00075b12  jarl 0x0006f9c2,lp
ram:00075b16  movea 0x45,r0,r10
ram:00075b1a  st.b r10,0xc[r29]
ram:00075b1e  movea 0xc,r29,r16
ram:00075b22  addi 0x1,r16,r17
ram:00075b26  st.b r0,0x0[r17]
ram:00075b2a  LAB_ram_00075b2a: ld.w 0x18[sp],lp
ram:00075b2e  ld.w 0x4[sp],r29
ram:00075b32  ld.w 0x8[sp],r28
ram:00075b36  ld.w 0xc[sp],r27
ram:00075b3a  ld.w 0x10[sp],r26
ram:00075b3e  ld.w 0x14[sp],r25
ram:00075b42  addi 0x1c,sp,sp
ram:00075b46  jmp [lp]
*/
