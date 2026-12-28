// CScale_HandleWOD @ ram:0005b292  (478 bytes)

/* [attr][80 only the current value, 60 decimals, 10 plus sign][number of words][value][min][max][80
   leading zeros, 40 wrap around, 1 reversed][step][left text][right text]; min not below max is an
   error and hides the control */

bool CScale_HandleWOD(undefined1 *param_1,byte *param_2,ushort param_3,int param_4,byte param_5,
                     char param_6)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte bVar4;
  bool bVar5;
  
  bVar1 = true;
  bVar4 = 0;
  *param_1 = 0;
  uVar3 = CDisplayManager_GetLog();
  log_begin_module(uVar3,8);
  log_printf("CScale::HandleWOD(wodDataSize=0x%x, wodType=0x%x)",param_3,param_4);
  if (param_3 < 2) {
    return false;
  }
  if (param_4 != 0x12) {
    if (param_4 != 0x13) {
      bVar1 = false;
      goto LAB_ram_0005b438;
    }
    bVar4 = *param_2 & 8;
  }
  bVar2 = param_2[1];
  bVar5 = (bVar2 & 0x80) != 0;
  if (bVar4 == 0) {
    if ((param_3 != (ushort)((ushort)param_2[2] * 2 + 4)) || ((bVar5 && (param_2[2] != 1)))) {
      uVar3 = CDisplayManager_GetLog();
      log_begin_module(uVar3,2);
      log_printf("CScale::HandleWOD frame contained invalid data length when UpdateCurrentValue bit is set: %d"
                 ,param_2[2]);
      bVar1 = false;
      *param_1 = 1;
      goto LAB_ram_0005b438;
    }
    param_1[2] = param_2[4];
    param_1[3] = param_2[3];
    if (!bVar5) {
      if (((param_6 == '\0') || (param_2[2] != param_5)) && (param_2[2] < param_5)) {
        bVar1 = false;
        *param_1 = 1;
        goto LAB_ram_0005b438;
      }
      param_1[4] = param_2[6];
      param_1[5] = param_2[5];
      param_1[6] = param_2[8];
      param_1[7] = param_2[7];
      bVar1 = *(short *)(param_1 + 4) < *(short *)(param_1 + 6);
      if (!bVar1) {
        *(short *)(param_1 + 6) = *(short *)(param_1 + 4) + 1;
        *param_1 = 1;
      }
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      if ((param_2[9] & 0x80) != 0) {
        param_1[0xb] = 1;
      }
      if ((param_2[9] & 0x40) != 0) {
        param_1[0xc] = 1;
      }
      if ((param_2[9] & 1) != 0) {
        *(undefined4 *)(param_1 + 0x10) = 1;
      }
      bVar4 = param_2[10];
      param_1[10] = bVar4;
      if (bVar4 == 0) {
        param_1[10] = 1;
      }
    }
  }
  if (bVar1) {
    param_1[8] = (char)((int)(bVar2 & 0x60) >> 5);
    param_1[9] = 0;
    if ((bVar2 & 0x10) != 0) {
      param_1[9] = 1;
    }
  }
LAB_ram_0005b438:
  CScaleData_Clamp(param_1);
  return bVar1;
}


/* ---- disassembly ----
ram:0005b292  addi -0x28,sp,sp
ram:0005b296  st.w lp,0x24[sp]
ram:0005b29a  st.w r28,0x4[sp]
ram:0005b29e  mov r7,r28
ram:0005b2a0  st.w r26,0xc[sp]
ram:0005b2a4  mov r8,r26
ram:0005b2a6  zxh r26
ram:0005b2a8  st.w r25,0x10[sp]
ram:0005b2ac  mov r9,r25
ram:0005b2ae  st.w r27,0x8[sp]
ram:0005b2b2  mov 0x1,r27
ram:0005b2b4  st.w r24,0x14[sp]
ram:0005b2b8  mov 0x0,r24
ram:0005b2ba  st.w r23,0x18[sp]
ram:0005b2be  mov 0x0,r23
ram:0005b2c0  st.w r29,0x0[sp]
ram:0005b2c4  mov r6,r29
ram:0005b2c6  st.w r22,0x1c[sp]
ram:0005b2ca  ld.bu 0x28[sp],r22
ram:0005b2ce  st.w r21,0x20[sp]
ram:0005b2d2  ld.bu 0x2c[sp],r21
ram:0005b2d6  st.b r0,0x0[r29]
ram:0005b2da  jarl 0x0004e368,lp
ram:0005b2de  mov r10,r6
ram:0005b2e0  mov 0x8,r7
ram:0005b2e2  jarl 0x0002e1d4,lp
ram:0005b2e6  mov r26,r7
ram:0005b2e8  mov r25,r8
ram:0005b2ea  mov 0xca484,r6
ram:0005b2f0  jarl 0x0002e230,lp
ram:0005b2f4  cmp 0x2,r26
ram:0005b2f6  bnc 0x0005b2fe
ram:0005b2f8  mov 0x0,r10
ram:0005b2fa  jr 0x0005b442
ram:0005b2fe  LAB_ram_0005b2fe: addi -0x12,r25,r0
ram:0005b302  be 0x0005b316
ram:0005b304  addi -0x13,r25,r0
ram:0005b308  be 0x0005b30e
ram:0005b30a  jr 0x0005b436
ram:0005b30e  LAB_ram_0005b30e: ld.b 0x0[r28],r15
ram:0005b312  andi 0x8,r15,r24
ram:0005b316  LAB_ram_0005b316: ld.bu 0x1[r28],r9
ram:0005b31a  andi 0x80,r9,r12
ram:0005b31e  be 0x0005b322
ram:0005b320  mov 0x1,r23
ram:0005b322  LAB_ram_0005b322: cmp r0,r24
ram:0005b324  bne 0x0005b418
ram:0005b326  ld.bu 0x2[r28],r16
ram:0005b32a  mov r16,r12
ram:0005b32c  shl 0x1,r12
ram:0005b32e  addi 0x4,r12,r10
ram:0005b332  cmp r10,r26
ram:0005b334  bne 0x0005b33e
ram:0005b336  cmp r0,r23
ram:0005b338  be 0x0005b362
ram:0005b33a  cmp 0x1,r16
ram:0005b33c  be 0x0005b362
ram:0005b33e  LAB_ram_0005b33e: jarl 0x0004e368,lp
ram:0005b342  mov r10,r6
ram:0005b344  mov 0x2,r7
ram:0005b346  jarl 0x0002e1d4,lp
ram:0005b34a  ld.bu 0x2[r28],r7
ram:0005b34e  mov 0xca4b8,r6
ram:0005b354  jarl 0x0002e230,lp
ram:0005b358  mov 0x0,r27
ram:0005b35a  mov 0x1,r14
ram:0005b35c  st.b r14,0x0[r29]
ram:0005b360  br 0x0005b438
ram:0005b362  LAB_ram_0005b362: ld.bu 0x4[r28],r13
ram:0005b366  st.b r13,0x2[r29]
ram:0005b36a  ld.bu 0x3[r28],r12
ram:0005b36e  cmp r0,r23
ram:0005b370  st.b r12,0x3[r29]
ram:0005b374  bne 0x0005b418
ram:0005b376  cmp r0,r21
ram:0005b378  be 0x0005b382
ram:0005b37a  ld.bu 0x2[r28],r17
ram:0005b37e  cmp r22,r17
ram:0005b380  be 0x0005b38a
ram:0005b382  LAB_ram_0005b382: ld.bu 0x2[r28],r15
ram:0005b386  cmp r22,r15
ram:0005b388  bc 0x0005b40e
ram:0005b38a  LAB_ram_0005b38a: ld.bu 0x6[r28],r13
ram:0005b38e  st.b r13,0x4[r29]
ram:0005b392  ld.bu 0x5[r28],r12
ram:0005b396  st.b r12,0x5[r29]
ram:0005b39a  ld.bu 0x8[r28],r11
ram:0005b39e  st.b r11,0x6[r29]
ram:0005b3a2  ld.bu 0x7[r28],r10
ram:0005b3a6  st.b r10,0x7[r29]
ram:0005b3aa  ld.h 0x6[r29],r17
ram:0005b3ae  ld.h 0x4[r29],r10
ram:0005b3b2  cmp r17,r10
ram:0005b3b4  blt 0x0005b3c6
ram:0005b3b6  addi 0x1,r10,r16
ram:0005b3ba  st.h r16,0x6[r29]
ram:0005b3be  mov 0x0,r27
ram:0005b3c0  mov 0x1,r15
ram:0005b3c2  st.b r15,0x0[r29]
ram:0005b3c6  LAB_ram_0005b3c6: st.b r0,0xb[r29]
ram:0005b3ca  st.b r0,0xc[r29]
ram:0005b3ce  st.w r0,0x10[r29]
ram:0005b3d2  tst1 0x7,0x9[r28]
ram:0005b3d6  be 0x0005b3de
ram:0005b3d8  mov 0x1,r16
ram:0005b3da  st.b r16,0xb[r29]
ram:0005b3de  LAB_ram_0005b3de: ld.b 0x9[r28],r15
ram:0005b3e2  shr 0x7,r15
ram:0005b3e4  bnc 0x0005b3ec
ram:0005b3e6  mov 0x1,r11
ram:0005b3e8  st.b r11,0xc[r29]
ram:0005b3ec  LAB_ram_0005b3ec: ld.b 0x9[r28],r10
ram:0005b3f0  shr 0x1,r10
ram:0005b3f2  bnc 0x0005b3fa
ram:0005b3f4  mov 0x1,r14
ram:0005b3f6  st.w r14,0x10[r29]
ram:0005b3fa  LAB_ram_0005b3fa: ld.bu 0xa[r28],r13
ram:0005b3fe  cmp r0,r13
ram:0005b400  st.b r13,0xa[r29]
ram:0005b404  bne 0x0005b418
ram:0005b406  mov 0x1,r11
ram:0005b408  st.b r11,0xa[r29]
ram:0005b40c  br 0x0005b418
ram:0005b40e  LAB_ram_0005b40e: mov 0x0,r27
ram:0005b410  mov 0x1,r10
ram:0005b412  st.b r10,0x0[r29]
ram:0005b416  br 0x0005b438
ram:0005b418  LAB_ram_0005b418: cmp r0,r27
ram:0005b41a  be 0x0005b438
ram:0005b41c  andi 0x60,r9,r12
ram:0005b420  sar 0x5,r12
ram:0005b422  st.b r12,0x8[r29]
ram:0005b426  st.b r0,0x9[r29]
ram:0005b42a  shr 0x5,r9
ram:0005b42c  bnc 0x0005b438
ram:0005b42e  mov 0x1,r15
ram:0005b430  st.b r15,0x9[r29]
ram:0005b434  br 0x0005b438
ram:0005b436  LAB_ram_0005b436: mov 0x0,r27
ram:0005b438  LAB_ram_0005b438: mov r29,r6
ram:0005b43a  jarl 0x0005b272,lp
ram:0005b43e  mov r27,r10
ram:0005b440  zxb r10
ram:0005b442  LAB_ram_0005b442: ld.w 0x20[sp],r21
ram:0005b446  ld.w 0x1c[sp],r22
ram:0005b44a  ld.w 0x18[sp],r23
ram:0005b44e  ld.w 0x14[sp],r24
ram:0005b452  ld.w 0x10[sp],r25
ram:0005b456  ld.w 0xc[sp],r26
ram:0005b45a  ld.w 0x8[sp],r27
ram:0005b45e  ld.w 0x4[sp],r28
ram:0005b462  ld.w 0x0[sp],r29
ram:0005b466  ld.w 0x24[sp],lp
ram:0005b46a  addi 0x28,sp,sp
ram:0005b46e  jmp [lp]
*/
