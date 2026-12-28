// CScale_HandleWOD @ ram:0005b170  (478 bytes)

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
      goto LAB_ram_0005b316;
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
      goto LAB_ram_0005b316;
    }
    param_1[2] = param_2[4];
    param_1[3] = param_2[3];
    if (!bVar5) {
      if (((param_6 == '\0') || (param_2[2] != param_5)) && (param_2[2] < param_5)) {
        bVar1 = false;
        *param_1 = 1;
        goto LAB_ram_0005b316;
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
LAB_ram_0005b316:
  CScaleData_Clamp(param_1);
  return bVar1;
}


/* ---- disassembly ----
ram:0005b170  addi -0x28,sp,sp
ram:0005b174  st.w lp,0x24[sp]
ram:0005b178  st.w r28,0x4[sp]
ram:0005b17c  mov r7,r28
ram:0005b17e  st.w r26,0xc[sp]
ram:0005b182  mov r8,r26
ram:0005b184  zxh r26
ram:0005b186  st.w r25,0x10[sp]
ram:0005b18a  mov r9,r25
ram:0005b18c  st.w r27,0x8[sp]
ram:0005b190  mov 0x1,r27
ram:0005b192  st.w r24,0x14[sp]
ram:0005b196  mov 0x0,r24
ram:0005b198  st.w r23,0x18[sp]
ram:0005b19c  mov 0x0,r23
ram:0005b19e  st.w r29,0x0[sp]
ram:0005b1a2  mov r6,r29
ram:0005b1a4  st.w r22,0x1c[sp]
ram:0005b1a8  ld.bu 0x28[sp],r22
ram:0005b1ac  st.w r21,0x20[sp]
ram:0005b1b0  ld.bu 0x2c[sp],r21
ram:0005b1b4  st.b r0,0x0[r29]
ram:0005b1b8  jarl 0x0004e25e,lp
ram:0005b1bc  mov r10,r6
ram:0005b1be  mov 0x8,r7
ram:0005b1c0  jarl 0x0002e1c2,lp
ram:0005b1c4  mov r26,r7
ram:0005b1c6  mov r25,r8
ram:0005b1c8  mov 0xc9548,r6
ram:0005b1ce  jarl 0x0002e21e,lp
ram:0005b1d2  cmp 0x2,r26
ram:0005b1d4  bnc 0x0005b1dc
ram:0005b1d6  mov 0x0,r10
ram:0005b1d8  jr 0x0005b320
ram:0005b1dc  LAB_ram_0005b1dc: addi -0x12,r25,r0
ram:0005b1e0  be 0x0005b1f4
ram:0005b1e2  addi -0x13,r25,r0
ram:0005b1e6  be 0x0005b1ec
ram:0005b1e8  jr 0x0005b314
ram:0005b1ec  LAB_ram_0005b1ec: ld.b 0x0[r28],r15
ram:0005b1f0  andi 0x8,r15,r24
ram:0005b1f4  LAB_ram_0005b1f4: ld.bu 0x1[r28],r9
ram:0005b1f8  andi 0x80,r9,r12
ram:0005b1fc  be 0x0005b200
ram:0005b1fe  mov 0x1,r23
ram:0005b200  LAB_ram_0005b200: cmp r0,r24
ram:0005b202  bne 0x0005b2f6
ram:0005b204  ld.bu 0x2[r28],r16
ram:0005b208  mov r16,r12
ram:0005b20a  shl 0x1,r12
ram:0005b20c  addi 0x4,r12,r10
ram:0005b210  cmp r10,r26
ram:0005b212  bne 0x0005b21c
ram:0005b214  cmp r0,r23
ram:0005b216  be 0x0005b240
ram:0005b218  cmp 0x1,r16
ram:0005b21a  be 0x0005b240
ram:0005b21c  LAB_ram_0005b21c: jarl 0x0004e25e,lp
ram:0005b220  mov r10,r6
ram:0005b222  mov 0x2,r7
ram:0005b224  jarl 0x0002e1c2,lp
ram:0005b228  ld.bu 0x2[r28],r7
ram:0005b22c  mov 0xc957c,r6
ram:0005b232  jarl 0x0002e21e,lp
ram:0005b236  mov 0x0,r27
ram:0005b238  mov 0x1,r14
ram:0005b23a  st.b r14,0x0[r29]
ram:0005b23e  br 0x0005b316
ram:0005b240  LAB_ram_0005b240: ld.bu 0x4[r28],r13
ram:0005b244  st.b r13,0x2[r29]
ram:0005b248  ld.bu 0x3[r28],r12
ram:0005b24c  cmp r0,r23
ram:0005b24e  st.b r12,0x3[r29]
ram:0005b252  bne 0x0005b2f6
ram:0005b254  cmp r0,r21
ram:0005b256  be 0x0005b260
ram:0005b258  ld.bu 0x2[r28],r17
ram:0005b25c  cmp r22,r17
ram:0005b25e  be 0x0005b268
ram:0005b260  LAB_ram_0005b260: ld.bu 0x2[r28],r15
ram:0005b264  cmp r22,r15
ram:0005b266  bc 0x0005b2ec
ram:0005b268  LAB_ram_0005b268: ld.bu 0x6[r28],r13
ram:0005b26c  st.b r13,0x4[r29]
ram:0005b270  ld.bu 0x5[r28],r12
ram:0005b274  st.b r12,0x5[r29]
ram:0005b278  ld.bu 0x8[r28],r11
ram:0005b27c  st.b r11,0x6[r29]
ram:0005b280  ld.bu 0x7[r28],r10
ram:0005b284  st.b r10,0x7[r29]
ram:0005b288  ld.h 0x6[r29],r17
ram:0005b28c  ld.h 0x4[r29],r10
ram:0005b290  cmp r17,r10
ram:0005b292  blt 0x0005b2a4
ram:0005b294  addi 0x1,r10,r16
ram:0005b298  st.h r16,0x6[r29]
ram:0005b29c  mov 0x0,r27
ram:0005b29e  mov 0x1,r15
ram:0005b2a0  st.b r15,0x0[r29]
ram:0005b2a4  LAB_ram_0005b2a4: st.b r0,0xb[r29]
ram:0005b2a8  st.b r0,0xc[r29]
ram:0005b2ac  st.w r0,0x10[r29]
ram:0005b2b0  tst1 0x7,0x9[r28]
ram:0005b2b4  be 0x0005b2bc
ram:0005b2b6  mov 0x1,r16
ram:0005b2b8  st.b r16,0xb[r29]
ram:0005b2bc  LAB_ram_0005b2bc: ld.b 0x9[r28],r15
ram:0005b2c0  shr 0x7,r15
ram:0005b2c2  bnc 0x0005b2ca
ram:0005b2c4  mov 0x1,r11
ram:0005b2c6  st.b r11,0xc[r29]
ram:0005b2ca  LAB_ram_0005b2ca: ld.b 0x9[r28],r10
ram:0005b2ce  shr 0x1,r10
ram:0005b2d0  bnc 0x0005b2d8
ram:0005b2d2  mov 0x1,r14
ram:0005b2d4  st.w r14,0x10[r29]
ram:0005b2d8  LAB_ram_0005b2d8: ld.bu 0xa[r28],r13
ram:0005b2dc  cmp r0,r13
ram:0005b2de  st.b r13,0xa[r29]
ram:0005b2e2  bne 0x0005b2f6
ram:0005b2e4  mov 0x1,r11
ram:0005b2e6  st.b r11,0xa[r29]
ram:0005b2ea  br 0x0005b2f6
ram:0005b2ec  LAB_ram_0005b2ec: mov 0x0,r27
ram:0005b2ee  mov 0x1,r10
ram:0005b2f0  st.b r10,0x0[r29]
ram:0005b2f4  br 0x0005b316
ram:0005b2f6  LAB_ram_0005b2f6: cmp r0,r27
ram:0005b2f8  be 0x0005b316
ram:0005b2fa  andi 0x60,r9,r12
ram:0005b2fe  sar 0x5,r12
ram:0005b300  st.b r12,0x8[r29]
ram:0005b304  st.b r0,0x9[r29]
ram:0005b308  shr 0x5,r9
ram:0005b30a  bnc 0x0005b316
ram:0005b30c  mov 0x1,r15
ram:0005b30e  st.b r15,0x9[r29]
ram:0005b312  br 0x0005b316
ram:0005b314  LAB_ram_0005b314: mov 0x0,r27
ram:0005b316  LAB_ram_0005b316: mov r29,r6
ram:0005b318  jarl 0x0005b150,lp
ram:0005b31c  mov r27,r10
ram:0005b31e  zxb r10
ram:0005b320  LAB_ram_0005b320: ld.w 0x20[sp],r21
ram:0005b324  ld.w 0x1c[sp],r22
ram:0005b328  ld.w 0x18[sp],r23
ram:0005b32c  ld.w 0x14[sp],r24
ram:0005b330  ld.w 0x10[sp],r25
ram:0005b334  ld.w 0xc[sp],r26
ram:0005b338  ld.w 0x8[sp],r27
ram:0005b33c  ld.w 0x4[sp],r28
ram:0005b340  ld.w 0x0[sp],r29
ram:0005b344  ld.w 0x24[sp],lp
ram:0005b348  addi 0x28,sp,sp
ram:0005b34c  jmp [lp]
*/
