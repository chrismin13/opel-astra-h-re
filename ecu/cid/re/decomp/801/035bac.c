// clock_learn_offset @ ram:00035bac  (282 bytes)

/* User set the time while GPS runs: the difference (at most 24 h) becomes the offset in EEPROM
   0x88/0x87 */

bool clock_learn_offset(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5
                       )

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_b;
  undefined1 uStack_a;
  byte bStack_8;
  byte bStack_7;
  undefined1 uStack_3;
  undefined1 uStack_2;
  
  uStack_b = (undefined1)(param_2 >> 8);
  uStack_a = (undefined1)(param_2 >> 0x10);
  iVar4 = date_to_days_2(param_2 & 0xff,uStack_b,uStack_a);
  uStack_3 = (undefined1)(param_4 >> 8);
  uStack_2 = (undefined1)(param_4 >> 0x10);
  iVar5 = date_to_days_2(param_4 & 0xff,uStack_3,uStack_2);
  bStack_8 = (byte)param_3;
  sVar2 = clock_offset_hour(&clock_settings);
  bStack_7 = (byte)((uint)param_3 >> 8);
  sVar3 = clock_offset_min(&clock_settings);
  uVar1 = (((param_5 >> 8 & 0xff) + (param_5 & 0xff) * 0x3c) -
          (int)(short)(((ushort)bStack_7 + ((ushort)bStack_8 - sVar2) * 0x3c) - sVar3)) +
          (iVar5 - iVar4) * 0x5a0;
  iVar4 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  if (iVar4 < 0x5a1) {
    uStack_22 = (undefined1)(uVar1 / 0x3c);
    uStack_21 = (undefined1)((int)uVar1 % 0x3c);
    clock_save_offset(&clock_settings,&uStack_22,&uStack_21);
  }
  return iVar4 < 0x5a1;
}


/* ---- disassembly ----
ram:00035bac  addi -0x24,sp,sp
ram:00035bb0  st.w r9,0x20[sp]
ram:00035bb4  st.w r8,0x1c[sp]
ram:00035bb8  st.w r7,0x18[sp]
ram:00035bbc  st.w lp,0x10[sp]
ram:00035bc0  st.w r27,0xc[sp]
ram:00035bc4  st.w r28,0x8[sp]
ram:00035bc8  st.w r29,0x4[sp]
ram:00035bcc  mov 0x0,r28
ram:00035bce  mov 0x0,r27
ram:00035bd0  ld.bu 0x18[sp],r17
ram:00035bd4  mov r17,r16
ram:00035bd6  mov r16,r6
ram:00035bd8  ld.bu 0x19[sp],r15
ram:00035bdc  mov r15,r7
ram:00035bde  ld.bu 0x1a[sp],r14
ram:00035be2  mov r14,r8
ram:00035be4  jarl 0x000a9c76,lp
ram:00035be8  mov r10,r29
ram:00035bea  ld.bu 0x20[sp],r13
ram:00035bee  mov r13,r12
ram:00035bf0  mov r12,r6
ram:00035bf2  ld.bu 0x21[sp],r11
ram:00035bf6  mov r11,r7
ram:00035bf8  ld.bu 0x22[sp],r10
ram:00035bfc  mov r10,r8
ram:00035bfe  jarl 0x000a9c76,lp
ram:00035c02  mov r10,r17
ram:00035c04  sub r29,r17
ram:00035c06  mov r17,r14
ram:00035c08  mulu 0x18,r14,r0
ram:00035c0c  mov r14,r16
ram:00035c0e  mov r16,r13
ram:00035c10  mul 0x3c,r13,r0
ram:00035c14  mov r13,r27
ram:00035c16  ld.bu 0x1c[sp],r29
ram:00035c1a  mov 0x1084748,r6
ram:00035c20  jarl 0x00035e92,lp
ram:00035c24  mov r10,r11
ram:00035c26  mov r29,r10
ram:00035c28  sub r11,r10
ram:00035c2a  mul 0x3c,r10,r0
ram:00035c2e  ld.bu 0x1d[sp],r11
ram:00035c32  mov r11,r29
ram:00035c34  add r10,r29
ram:00035c36  mov 0x1084748,r6
ram:00035c3c  jarl 0x00035e86,lp
ram:00035c40  mov r10,r12
ram:00035c42  mov r29,r11
ram:00035c44  sub r12,r11
ram:00035c46  sxh r11
ram:00035c48  mov r11,r13
ram:00035c4a  ld.bu 0x24[sp],r11
ram:00035c4e  mulhi 0x3c,r11,r12
ram:00035c52  ld.bu 0x25[sp],r10
ram:00035c56  mov r10,r17
ram:00035c58  add r12,r17
ram:00035c5a  mov r13,r16
ram:00035c5c  mov r17,r9
ram:00035c5e  sub r16,r9
ram:00035c60  add r27,r9
ram:00035c62  mov r9,r14
ram:00035c64  sar 0x1f,r14
ram:00035c66  mov r9,r15
ram:00035c68  xor r14,r15
ram:00035c6a  sub r14,r15
ram:00035c6c  addi -0x5a0,r15,r0
ram:00035c70  bgt 0x00035ca8
ram:00035c72  movea 0x3c,r0,r12
ram:00035c76  mov r9,r13
ram:00035c78  divh r12,r13
ram:00035c7a  mov r13,r11
ram:00035c7c  sxb r11
ram:00035c7e  st.b r11,0x2[sp]
ram:00035c82  movea 0x3c,r0,r17
ram:00035c86  mov r9,r16
ram:00035c88  divh r17,r16,r10
ram:00035c8c  mov r10,r15
ram:00035c8e  sxb r15
ram:00035c90  st.b r15,0x3[sp]
ram:00035c94  mov 0x1084748,r6
ram:00035c9a  movea 0x2,sp,r7
ram:00035c9e  movea 0x3,sp,r8
ram:00035ca2  jarl 0x00035ece,lp
ram:00035ca6  mov 0x1,r28
ram:00035ca8  LAB_ram_00035ca8: mov r28,r14
ram:00035caa  mov r14,r11
ram:00035cac  zxb r11
ram:00035cae  mov r11,r10
ram:00035cb0  ld.w 0x10[sp],lp
ram:00035cb4  ld.w 0x4[sp],r29
ram:00035cb8  ld.w 0x8[sp],r28
ram:00035cbc  ld.w 0xc[sp],r27
ram:00035cc0  addi 0x24,sp,sp
ram:00035cc4  jmp [lp]
*/
