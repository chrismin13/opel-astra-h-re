// clock_learn_offset @ ram:00035b9a  (282 bytes)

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
ram:00035b9a  addi -0x24,sp,sp
ram:00035b9e  st.w r9,0x20[sp]
ram:00035ba2  st.w r8,0x1c[sp]
ram:00035ba6  st.w r7,0x18[sp]
ram:00035baa  st.w lp,0x10[sp]
ram:00035bae  st.w r27,0xc[sp]
ram:00035bb2  st.w r28,0x8[sp]
ram:00035bb6  st.w r29,0x4[sp]
ram:00035bba  mov 0x0,r28
ram:00035bbc  mov 0x0,r27
ram:00035bbe  ld.bu 0x18[sp],r17
ram:00035bc2  mov r17,r16
ram:00035bc4  mov r16,r6
ram:00035bc6  ld.bu 0x19[sp],r15
ram:00035bca  mov r15,r7
ram:00035bcc  ld.bu 0x1a[sp],r14
ram:00035bd0  mov r14,r8
ram:00035bd2  jarl 0x000a8dc4,lp
ram:00035bd6  mov r10,r29
ram:00035bd8  ld.bu 0x20[sp],r13
ram:00035bdc  mov r13,r12
ram:00035bde  mov r12,r6
ram:00035be0  ld.bu 0x21[sp],r11
ram:00035be4  mov r11,r7
ram:00035be6  ld.bu 0x22[sp],r10
ram:00035bea  mov r10,r8
ram:00035bec  jarl 0x000a8dc4,lp
ram:00035bf0  mov r10,r17
ram:00035bf2  sub r29,r17
ram:00035bf4  mov r17,r14
ram:00035bf6  mulu 0x18,r14,r0
ram:00035bfa  mov r14,r16
ram:00035bfc  mov r16,r13
ram:00035bfe  mul 0x3c,r13,r0
ram:00035c02  mov r13,r27
ram:00035c04  ld.bu 0x1c[sp],r29
ram:00035c08  mov 0x1084748,r6
ram:00035c0e  jarl 0x00035e80,lp
ram:00035c12  mov r10,r11
ram:00035c14  mov r29,r10
ram:00035c16  sub r11,r10
ram:00035c18  mul 0x3c,r10,r0
ram:00035c1c  ld.bu 0x1d[sp],r11
ram:00035c20  mov r11,r29
ram:00035c22  add r10,r29
ram:00035c24  mov 0x1084748,r6
ram:00035c2a  jarl 0x00035e74,lp
ram:00035c2e  mov r10,r12
ram:00035c30  mov r29,r11
ram:00035c32  sub r12,r11
ram:00035c34  sxh r11
ram:00035c36  mov r11,r13
ram:00035c38  ld.bu 0x24[sp],r11
ram:00035c3c  mulhi 0x3c,r11,r12
ram:00035c40  ld.bu 0x25[sp],r10
ram:00035c44  mov r10,r17
ram:00035c46  add r12,r17
ram:00035c48  mov r13,r16
ram:00035c4a  mov r17,r9
ram:00035c4c  sub r16,r9
ram:00035c4e  add r27,r9
ram:00035c50  mov r9,r14
ram:00035c52  sar 0x1f,r14
ram:00035c54  mov r9,r15
ram:00035c56  xor r14,r15
ram:00035c58  sub r14,r15
ram:00035c5a  addi -0x5a0,r15,r0
ram:00035c5e  bgt 0x00035c96
ram:00035c60  movea 0x3c,r0,r12
ram:00035c64  mov r9,r13
ram:00035c66  divh r12,r13
ram:00035c68  mov r13,r11
ram:00035c6a  sxb r11
ram:00035c6c  st.b r11,0x2[sp]
ram:00035c70  movea 0x3c,r0,r17
ram:00035c74  mov r9,r16
ram:00035c76  divh r17,r16,r10
ram:00035c7a  mov r10,r15
ram:00035c7c  sxb r15
ram:00035c7e  st.b r15,0x3[sp]
ram:00035c82  mov 0x1084748,r6
ram:00035c88  movea 0x2,sp,r7
ram:00035c8c  movea 0x3,sp,r8
ram:00035c90  jarl 0x00035ebc,lp
ram:00035c94  mov 0x1,r28
ram:00035c96  LAB_ram_00035c96: mov r28,r14
ram:00035c98  mov r14,r11
ram:00035c9a  zxb r11
ram:00035c9c  mov r11,r10
ram:00035c9e  ld.w 0x10[sp],lp
ram:00035ca2  ld.w 0x4[sp],r29
ram:00035ca6  ld.w 0x8[sp],r28
ram:00035caa  ld.w 0xc[sp],r27
ram:00035cae  addi 0x24,sp,sp
ram:00035cb2  jmp [lp]
*/
