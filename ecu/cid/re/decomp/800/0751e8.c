// OAT_Execute @ ram:000751e8  (982 bytes)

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
  
  uVar1 = DAT_ram_010d3fac;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      CBcFunction_Log(param_1,0,"BC function not initialised");
    }
    CBcFunction_SetState(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    return;
  }
  if (DAT_ram_010d3fac < *(uint *)(param_1 + 0x34)) {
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
              OAT_SetText(param_1,&DAT_ram_000cfcc4);
              *(undefined1 *)(param_1 + 0x76) = 0xff;
            }
          }
          else if (iVar5 == 0) {
            if (*(int *)(param_1 + 0x24) + 0x57e4U <= uVar1) {
              CBcFunction_SetState(param_1,4);
              OAT_SetText(param_1,&DAT_ram_000cfcc4);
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
      goto LAB_ram_0007551c;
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
      goto LAB_ram_0007551c;
    }
    if (uVar3 == 6) {
      if (*(uint *)(param_1 + 0x50) <= uVar1) {
        CBcFunction_SetState(param_1,2);
      }
      if (iVar2 != 0) {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_0007551c;
    }
    if (uVar3 < 8) {
      OAT_SetText(param_1,&DAT_ram_000cfcc4);
      goto LAB_ram_0007551c;
    }
    if (uVar3 == 8) {
      OAT_SetText(param_1,&DAT_ram_000cfcc8);
      goto LAB_ram_0007551c;
    }
  }
  CBcFunction_Log(param_1,0,"Unknown execution state");
LAB_ram_0007551c:
  OAT_UpdateIceWarning(param_1,bVar4);
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  return;
}


/* ---- disassembly ----
ram:000751e8  addi -0x1c,sp,sp
ram:000751ec  st.w lp,0x18[sp]
ram:000751f0  st.w r25,0x14[sp]
ram:000751f4  st.w r26,0x10[sp]
ram:000751f8  st.w r27,0xc[sp]
ram:000751fc  st.w r28,0x8[sp]
ram:00075200  st.w r29,0x4[sp]
ram:00075204  mov r6,r29
ram:00075206  movhi 0x10d,r0,r28
ram:0007520a  ld.w 0x3fac[r28],r28
ram:0007520e  ld.bu 0x2c[r29],r17
ram:00075212  cmp r0,r17
ram:00075214  bne 0x0007521a
ram:00075216  jr 0x0007556e
ram:0007521a  LAB_ram_0007521a: ld.w 0x34[r29],r16
ram:0007521e  cmp r16,r28
ram:00075220  bnc 0x00075226
ram:00075222  jr 0x000755a0
ram:00075226  LAB_ram_00075226: mov 0x0,r26
ram:00075228  ld.w 0x30[r29],r27
ram:0007522c  movea 0x15,r0,r6
ram:00075230  movea 0x3,sp,r7
ram:00075234  mov 0x1,r8
ram:00075236  jarl 0x00069348,lp
ram:0007523a  cmp 0x1,r10
ram:0007523c  bc 0x00075286
ram:0007523e  be 0x00075290
ram:00075240  cmp 0x2,r10
ram:00075242  bne 0x0007529a
ram:00075244  ld.bu 0x3[sp],r15
ram:00075248  mov r15,r14
ram:0007524a  shr 0x5,r14
ram:0007524c  andi 0x1,r14,r13
ram:00075250  mov r13,r12
ram:00075252  zxb r12
ram:00075254  mov r12,r26
ram:00075256  cmp 0x7,r27
ram:00075258  be 0x0007525e
ram:0007525a  cmp 0x8,r27
ram:0007525c  bne 0x000752a8
ram:0007525e  LAB_ram_0007525e: mov r29,r6
ram:00075260  mov 0x2,r7
ram:00075262  jarl 0x0006f81e,lp
ram:00075266  ld.w 0x64[r29],r12
ram:0007526a  addi 0x68,r12,r12
ram:0007526e  ld.h 0x0[r12],r10
ram:00075272  mov r10,r11
ram:00075274  add r29,r11
ram:00075276  mov r11,r6
ram:00075278  ld.w 0x4[r12],r17
ram:0007527c  mov 0x75284,lp
ram:00075282  jmp [r17]
ram:00075284  br 0x000752a8
ram:00075286  LAB_ram_00075286: mov r29,r6
ram:00075288  mov 0x7,r7
ram:0007528a  jarl 0x0006f81e,lp
ram:0007528e  br 0x000752a8
ram:00075290  LAB_ram_00075290: mov r29,r6
ram:00075292  mov 0x8,r7
ram:00075294  jarl 0x0006f81e,lp
ram:00075298  br 0x000752a8
ram:0007529a  LAB_ram_0007529a: mov r29,r6
ram:0007529c  mov 0x0,r7
ram:0007529e  mov 0xcfd04,r8
ram:000752a4  jarl 0x0006f870,lp
ram:000752a8  LAB_ram_000752a8: mov r29,r6
ram:000752aa  jarl 0x00075c72,lp
ram:000752ae  ld.w 0x64[r29],r10
ram:000752b2  addi 0x70,r10,r10
ram:000752b6  ld.h 0x0[r10],r15
ram:000752ba  mov r15,r16
ram:000752bc  add r29,r16
ram:000752be  mov r16,r6
ram:000752c0  ld.w 0x4[r10],r14
ram:000752c4  mov 0x752cc,lp
ram:000752ca  jmp [r14]
ram:000752cc  mov r10,r27
ram:000752ce  mov r29,r6
ram:000752d0  jarl 0x00076030,lp
ram:000752d4  mov r10,r25
ram:000752d6  ld.bu 0x38[r29],r13
ram:000752da  cmp r0,r13
ram:000752dc  be 0x000752f0
ram:000752de  ld.bu 0x76[r29],r12
ram:000752e2  addi -0xff,r12,r0
ram:000752e6  bne 0x000752f0
ram:000752e8  mov r29,r6
ram:000752ea  mov 0x4,r7
ram:000752ec  jarl 0x0006f81e,lp
ram:000752f0  LAB_ram_000752f0: st.b r0,0x38[r29]
ram:000752f4  st.b r0,0x76[r29]
ram:000752f8  ld.bu 0x81[r29],r11
ram:000752fc  cmp r0,r11
ram:000752fe  be 0x0007531c
ram:00075300  ld.bu 0x7f[r29],r10
ram:00075304  cmp r0,r10
ram:00075306  be 0x0007531c
ram:00075308  ld.bu 0x80[r29],r17
ram:0007530c  cmp r0,r17
ram:0007530e  be 0x0007531c
ram:00075310  mov r29,r6
ram:00075312  ld.bu 0x74[r29],r16
ram:00075316  mov r16,r7
ram:00075318  jarl 0x00076484,lp
ram:0007531c  LAB_ram_0007531c: ld.w 0x30[r29],r10
ram:00075320  cmp 0x5,r10
ram:00075322  bnc 0x0007533a
ram:00075324  cmp 0x1,r10
ram:00075326  bnc 0x0007532c
ram:00075328  jr 0x0007550e
ram:0007532c  LAB_ram_0007532c: bne 0x00075332
ram:0007532e  jr 0x0007551c
ram:00075332  LAB_ram_00075332: cmp 0x3,r10
ram:00075334  bc 0x0007535a
ram:00075336  be 0x00075396
ram:00075338  br 0x00075432
ram:0007533a  LAB_ram_0007533a: cmp 0x6,r10
ram:0007533c  bnc 0x00075342
ram:0007533e  jr 0x0007547c
ram:00075342  LAB_ram_00075342: bne 0x00075348
ram:00075344  jr 0x000754bc
ram:00075348  LAB_ram_00075348: cmp 0x8,r10
ram:0007534a  bnc 0x00075350
ram:0007534c  jr 0x000754f2
ram:00075350  LAB_ram_00075350: bne 0x00075356
ram:00075352  jr 0x00075500
ram:00075356  LAB_ram_00075356: jr 0x0007550e
ram:0007535a  LAB_ram_0007535a: mov r27,r15
ram:0007535c  cmp r0,r15
ram:0007535e  bne 0x00075374
ram:00075360  mov r29,r6
ram:00075362  mov 0x3,r7
ram:00075364  jarl 0x0006f81e,lp
ram:00075368  addi 0x1d4c,r28,r14
ram:0007536c  st.w r14,0x24[r29]
ram:00075370  jr 0x0007551c
ram:00075374  LAB_ram_00075374: ld.w 0x64[r29],r10
ram:00075378  addi 0x78,r10,r10
ram:0007537c  ld.h 0x0[r10],r12
ram:00075380  mov r12,r13
ram:00075382  add r29,r13
ram:00075384  mov r13,r6
ram:00075386  ld.w 0x4[r10],r11
ram:0007538a  mov 0x75392,lp
ram:00075390  jmp [r11]
ram:00075392  jr 0x0007551c
ram:00075396  LAB_ram_00075396: mov r27,r10
ram:00075398  cmp r0,r10
ram:0007539a  bne 0x000753ce
ram:0007539c  mov r25,r17
ram:0007539e  cmp r0,r17
ram:000753a0  be 0x000753ce
ram:000753a2  ld.w 0x24[r29],r16
ram:000753a6  cmp r28,r16
ram:000753a8  bnh 0x000753ae
ram:000753aa  jr 0x0007551c
ram:000753ae  LAB_ram_000753ae: mov r29,r6
ram:000753b0  mov 0x4,r7
ram:000753b2  jarl 0x0006f81e,lp
ram:000753b6  mov r29,r6
ram:000753b8  mov 0xcfcc4,r7
ram:000753be  jarl 0x00076564,lp
ram:000753c2  movea 0xff,r0,r15
ram:000753c6  st.b r15,0x76[r29]
ram:000753ca  jr 0x0007551c
ram:000753ce  LAB_ram_000753ce: mov r25,r14
ram:000753d0  cmp r0,r14
ram:000753d2  be 0x000753fe
ram:000753d4  mov r29,r6
ram:000753d6  mov 0x2,r7
ram:000753d8  jarl 0x0006f81e,lp
ram:000753dc  ld.w 0x64[r29],r10
ram:000753e0  addi 0x78,r10,r10
ram:000753e4  ld.h 0x0[r10],r12
ram:000753e8  mov r12,r13
ram:000753ea  add r29,r13
ram:000753ec  mov r13,r6
ram:000753ee  ld.w 0x4[r10],r11
ram:000753f2  mov 0x753fa,lp
ram:000753f8  jmp [r11]
ram:000753fa  jr 0x0007551c
ram:000753fe  LAB_ram_000753fe: ld.w 0x24[r29],r10
ram:00075402  addi 0x57e4,r10,r10
ram:00075406  cmp r28,r10
ram:00075408  bh 0x00075426
ram:0007540a  mov r29,r6
ram:0007540c  mov 0x4,r7
ram:0007540e  jarl 0x0006f81e,lp
ram:00075412  mov r29,r6
ram:00075414  mov 0xcfcc4,r7
ram:0007541a  jarl 0x00076564,lp
ram:0007541e  movea 0xff,r0,r17
ram:00075422  st.b r17,0x76[r29]
ram:00075426  LAB_ram_00075426: mov r29,r6
ram:00075428  mov 0x0,r7
ram:0007542a  mov 0x0,r8
ram:0007542c  jarl 0x00076082,lp
ram:00075430  br 0x0007551c
ram:00075432  LAB_ram_00075432: mov r27,r16
ram:00075434  cmp r0,r16
ram:00075436  be 0x00075468
ram:00075438  mov r29,r6
ram:0007543a  mov 0x5,r7
ram:0007543c  jarl 0x0006f81e,lp
ram:00075440  addi 0xdac,r28,r15
ram:00075444  st.w r15,0x28[r29]
ram:00075448  ld.w 0x64[r29],r10
ram:0007544c  addi 0x68,r10,r10
ram:00075450  ld.h 0x0[r10],r13
ram:00075454  mov r13,r14
ram:00075456  add r29,r14
ram:00075458  mov r14,r6
ram:0007545a  ld.w 0x4[r10],r12
ram:0007545e  mov 0x75466,lp
ram:00075464  jmp [r12]
ram:00075466  br 0x0007551c
ram:00075468  LAB_ram_00075468: movea 0xff,r0,r11
ram:0007546c  st.b r11,0x76[r29]
ram:00075470  mov r29,r6
ram:00075472  mov 0x0,r7
ram:00075474  mov 0x0,r8
ram:00075476  jarl 0x00076082,lp
ram:0007547a  br 0x0007551c
ram:0007547c  LAB_ram_0007547c: mov r27,r10
ram:0007547e  cmp r0,r10
ram:00075480  be 0x000754b2
ram:00075482  ld.w 0x28[r29],r17
ram:00075486  cmp r28,r17
ram:00075488  bh 0x00075492
ram:0007548a  mov r29,r6
ram:0007548c  mov 0x2,r7
ram:0007548e  jarl 0x0006f81e,lp
ram:00075492  LAB_ram_00075492: ld.w 0x64[r29],r10
ram:00075496  addi 0x78,r10,r10
ram:0007549a  ld.h 0x0[r10],r15
ram:0007549e  mov r15,r16
ram:000754a0  add r29,r16
ram:000754a2  mov r16,r6
ram:000754a4  ld.w 0x4[r10],r14
ram:000754a8  mov 0x754b0,lp
ram:000754ae  jmp [r14]
ram:000754b0  br 0x0007551c
ram:000754b2  LAB_ram_000754b2: mov r29,r6
ram:000754b4  mov 0x4,r7
ram:000754b6  jarl 0x0006f81e,lp
ram:000754ba  br 0x0007551c
ram:000754bc  LAB_ram_000754bc: ld.w 0x50[r29],r13
ram:000754c0  cmp r28,r13
ram:000754c2  bh 0x000754cc
ram:000754c4  mov r29,r6
ram:000754c6  mov 0x2,r7
ram:000754c8  jarl 0x0006f81e,lp
ram:000754cc  LAB_ram_000754cc: mov r27,r12
ram:000754ce  cmp r0,r12
ram:000754d0  be 0x0007551c
ram:000754d2  ld.w 0x64[r29],r12
ram:000754d6  addi 0x78,r12,r12
ram:000754da  ld.h 0x0[r12],r10
ram:000754de  mov r10,r11
ram:000754e0  add r29,r11
ram:000754e2  mov r11,r6
ram:000754e4  ld.w 0x4[r12],r17
ram:000754e8  mov 0x754f0,lp
ram:000754ee  jmp [r17]
ram:000754f0  br 0x0007551c
ram:000754f2  LAB_ram_000754f2: mov r29,r6
ram:000754f4  mov 0xcfcc4,r7
ram:000754fa  jarl 0x00076564,lp
ram:000754fe  br 0x0007551c
ram:00075500  LAB_ram_00075500: mov r29,r6
ram:00075502  mov 0xcfcc8,r7
ram:00075508  jarl 0x00076564,lp
ram:0007550c  br 0x0007551c
ram:0007550e  LAB_ram_0007550e: mov r29,r6
ram:00075510  mov 0x0,r7
ram:00075512  mov 0xcfcd0,r8
ram:00075518  jarl 0x0006f870,lp
ram:0007551c  LAB_ram_0007551c: mov r29,r6
ram:0007551e  mov r26,r16
ram:00075520  mov r16,r7
ram:00075522  jarl 0x00076328,lp
ram:00075526  movea 0x3e8,r0,r13
ram:0007552a  mov r13,r14
ram:0007552c  ld.hu 0x2[r29],r12
ram:00075530  mul r12,r14,r0
ram:00075534  mov r14,r15
ram:00075536  addi 0x3e7,r15,r11
ram:0007553a  movea 0x3e8,r0,r17
ram:0007553e  mov r11,r16
ram:00075540  divh r17,r16
ram:00075542  mov r16,r10
ram:00075544  ld.w 0x34[r29],r15
ram:00075548  add r10,r15
ram:0007554a  st.w r15,0x34[r29]
ram:0007554e  ld.w 0x64[r29],r10
ram:00075552  addi 0x58,r10,r10
ram:00075556  ld.h 0x0[r10],r13
ram:0007555a  mov r13,r14
ram:0007555c  add r29,r14
ram:0007555e  mov r14,r6
ram:00075560  ld.w 0x4[r10],r12
ram:00075564  mov 0x7556c,lp
ram:0007556a  jmp [r12]
ram:0007556c  br 0x000755a0
ram:0007556e  LAB_ram_0007556e: ld.w 0x30[r29],r11
ram:00075572  cmp r0,r11
ram:00075574  be 0x00075584
ram:00075576  mov r29,r6
ram:00075578  mov 0x0,r7
ram:0007557a  mov 0xcfce8,r8
ram:00075580  jarl 0x0006f870,lp
ram:00075584  LAB_ram_00075584: mov r29,r6
ram:00075586  mov 0x0,r7
ram:00075588  jarl 0x0006f81e,lp
ram:0007558c  movea 0x45,r0,r10
ram:00075590  st.b r10,0xc[r29]
ram:00075594  movea 0xc,r29,r16
ram:00075598  addi 0x1,r16,r17
ram:0007559c  st.b r0,0x0[r17]
ram:000755a0  LAB_ram_000755a0: ld.w 0x18[sp],lp
ram:000755a4  ld.w 0x4[sp],r29
ram:000755a8  ld.w 0x8[sp],r28
ram:000755ac  ld.w 0xc[sp],r27
ram:000755b0  ld.w 0x10[sp],r26
ram:000755b4  ld.w 0x14[sp],r25
ram:000755b8  addi 0x1c,sp,sp
ram:000755bc  jmp [lp]
*/
