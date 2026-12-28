// FUN_ram_00029d42 @ ram:00029d42  (336 bytes)

byte * FUN_ram_00029d42(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar3 = FUN_ram_00019eb0(param_2);
  uVar4 = (uint)DAT_ram_01045968;
  if ((iVar3 == 1) || (-1 < (int)(uVar4 << 0x18))) {
    iVar3 = 1;
    FUN_ram_0001a008(0,1);
  }
  bVar2 = DAT_ram_01046345 & 0x80;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar5 = -1 < DAT_ram_010462ec;
  FUN_ram_00019eb0(param_2);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (iVar3 != 0) << 2 | (bVar2 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | bVar5;
  return param_1;
}


/* ---- disassembly ----
ram:00029d42  addi -0x18,sp,sp
ram:00029d46  st.w lp,0x14[sp]
ram:00029d4a  st.w r25,0x10[sp]
ram:00029d4e  st.w r26,0xc[sp]
ram:00029d52  st.w r27,0x8[sp]
ram:00029d56  st.w r28,0x4[sp]
ram:00029d5a  st.w r29,0x0[sp]
ram:00029d5e  mov r6,r26
ram:00029d60  mov r7,r25
ram:00029d62  mov 0x0,r29
ram:00029d64  mov r25,r6
ram:00029d66  jarl 0x00019eb0,lp
ram:00029d6a  mov r10,r28
ram:00029d6c  movhi 0x104,r0,r17
ram:00029d70  ld.bu 0x5968[r17],r17
ram:00029d74  mov r17,r16
ram:00029d76  shl 0x18,r16
ram:00029d78  shr 0x1f,r16
ram:00029d7a  mov r16,r17
ram:00029d7c  mov r17,r27
ram:00029d7e  mov r28,r15
ram:00029d80  cmp 0x1,r15
ram:00029d82  be 0x00029d8a
ram:00029d84  mov r27,r14
ram:00029d86  cmp r0,r14
ram:00029d88  bne 0x00029d96
ram:00029d8a  LAB_ram_00029d8a: mov 0x1,r28
ram:00029d8c  mov r28,r13
ram:00029d8e  mov r13,r7
ram:00029d90  mov 0x0,r6
ram:00029d92  jarl 0x0001a008,lp
ram:00029d96  LAB_ram_00029d96: mov r27,r12
ram:00029d98  cmp r0,r12
ram:00029d9a  be 0x00029da0
ram:00029d9c  mov 0x0,r10
ram:00029d9e  br 0x00029da2
ram:00029da0  LAB_ram_00029da0: mov 0x1,r10
ram:00029da2  LAB_ram_00029da2: mov r29,r11
ram:00029da4  movea 0xef,r0,r18
ram:00029da8  and r18,r11
ram:00029daa  andi 0x1,r10,r10
ram:00029dae  shl 0x4,r10
ram:00029db0  or r10,r11
ram:00029db2  mov r11,r29
ram:00029db4  zxb r29
ram:00029db6  mov r28,r17
ram:00029db8  cmp r0,r17
ram:00029dba  be 0x00029dc0
ram:00029dbc  mov 0x1,r10
ram:00029dbe  br 0x00029dc2
ram:00029dc0  LAB_ram_00029dc0: mov 0x0,r10
ram:00029dc2  LAB_ram_00029dc2: mov r29,r16
ram:00029dc4  movea 0xfb,r0,r18
ram:00029dc8  and r18,r16
ram:00029dca  andi 0x1,r10,r15
ram:00029dce  shl 0x2,r15
ram:00029dd0  or r15,r16
ram:00029dd2  mov r16,r29
ram:00029dd4  zxb r29
ram:00029dd6  mov 0x104633b,r13
ram:00029ddc  addi 0xa,r13,r14
ram:00029de0  ld.bu 0x0[r14],r11
ram:00029de4  andi 0x80,r11,r12
ram:00029de8  cmp r0,r12
ram:00029dea  be 0x00029df0
ram:00029dec  mov 0x1,r11
ram:00029dee  br 0x00029df2
ram:00029df0  LAB_ram_00029df0: mov 0x0,r11
ram:00029df2  LAB_ram_00029df2: mov r29,r10
ram:00029df4  movea 0xfd,r0,r18
ram:00029df8  and r18,r10
ram:00029dfa  andi 0x1,r11,r17
ram:00029dfe  shl 0x1,r17
ram:00029e00  or r17,r10
ram:00029e02  mov r10,r29
ram:00029e04  zxb r29
ram:00029e06  movhi 0x104,r0,r15
ram:00029e0a  ld.bu 0x6334[r15],r15
ram:00029e0e  mov r15,r16
ram:00029e10  shr 0x5,r16
ram:00029e12  mov r16,r14
ram:00029e14  zxb r14
ram:00029e16  andi 0x1,r14,r13
ram:00029e1a  cmp r0,r13
ram:00029e1c  setfe r10
ram:00029e20  mov r29,r12
ram:00029e22  movea 0xdf,r0,r18
ram:00029e26  and r18,r12
ram:00029e28  andi 0x1,r10,r11
ram:00029e2c  shl 0x5,r11
ram:00029e2e  or r11,r12
ram:00029e30  mov r12,r29
ram:00029e32  zxb r29
ram:00029e34  mov 0x10462e2,r17
ram:00029e3a  addi 0xa,r17,r10
ram:00029e3e  ld.bu 0x0[r10],r15
ram:00029e42  mov r15,r16
ram:00029e44  shr 0x7,r16
ram:00029e46  mov r16,r14
ram:00029e48  zxb r14
ram:00029e4a  andi 0x1,r14,r13
ram:00029e4e  cmp r0,r13
ram:00029e50  setfe r10
ram:00029e54  mov r29,r12
ram:00029e56  movea 0xfe,r0,r18
ram:00029e5a  and r18,r12
ram:00029e5c  andi 0x1,r10,r11
ram:00029e60  or r11,r12
ram:00029e62  mov r12,r29
ram:00029e64  zxb r29
ram:00029e66  mov r25,r6
ram:00029e68  jarl 0x00019eb0,lp
ram:00029e6c  st.b r29,0x0[r26]
ram:00029e70  mov r26,r11
ram:00029e72  mov r11,r10
ram:00029e74  ld.w 0x14[sp],lp
ram:00029e78  ld.w 0x0[sp],r29
ram:00029e7c  ld.w 0x4[sp],r28
ram:00029e80  ld.w 0x8[sp],r27
ram:00029e84  ld.w 0xc[sp],r26
ram:00029e88  ld.w 0x10[sp],r25
ram:00029e8c  addi 0x18,sp,sp
ram:00029e90  jmp [lp]
*/
