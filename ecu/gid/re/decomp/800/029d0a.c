// FUN_ram_00029d0a @ ram:00029d0a  (336 bytes)

byte * FUN_ram_00029d0a(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar3 = FUN_ram_00019eb0(param_2);
  uVar4 = (uint)DAT_ram_01045040;
  if ((iVar3 == 1) || (-1 < (int)(uVar4 << 0x18))) {
    iVar3 = 1;
    FUN_ram_0001a008(0,1);
  }
  bVar2 = DAT_ram_01045a19 & 0x80;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar5 = -1 < DAT_ram_010459c0;
  FUN_ram_00019eb0(param_2);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (iVar3 != 0) << 2 | (bVar2 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | bVar5;
  return param_1;
}


/* ---- disassembly ----
ram:00029d0a  addi -0x18,sp,sp
ram:00029d0e  st.w lp,0x14[sp]
ram:00029d12  st.w r25,0x10[sp]
ram:00029d16  st.w r26,0xc[sp]
ram:00029d1a  st.w r27,0x8[sp]
ram:00029d1e  st.w r28,0x4[sp]
ram:00029d22  st.w r29,0x0[sp]
ram:00029d26  mov r6,r26
ram:00029d28  mov r7,r25
ram:00029d2a  mov 0x0,r29
ram:00029d2c  mov r25,r6
ram:00029d2e  jarl 0x00019eb0,lp
ram:00029d32  mov r10,r28
ram:00029d34  movhi 0x104,r0,r17
ram:00029d38  ld.bu 0x5040[r17],r17
ram:00029d3c  mov r17,r16
ram:00029d3e  shl 0x18,r16
ram:00029d40  shr 0x1f,r16
ram:00029d42  mov r16,r17
ram:00029d44  mov r17,r27
ram:00029d46  mov r28,r15
ram:00029d48  cmp 0x1,r15
ram:00029d4a  be 0x00029d52
ram:00029d4c  mov r27,r14
ram:00029d4e  cmp r0,r14
ram:00029d50  bne 0x00029d5e
ram:00029d52  LAB_ram_00029d52: mov 0x1,r28
ram:00029d54  mov r28,r13
ram:00029d56  mov r13,r7
ram:00029d58  mov 0x0,r6
ram:00029d5a  jarl 0x0001a008,lp
ram:00029d5e  LAB_ram_00029d5e: mov r27,r12
ram:00029d60  cmp r0,r12
ram:00029d62  be 0x00029d68
ram:00029d64  mov 0x0,r10
ram:00029d66  br 0x00029d6a
ram:00029d68  LAB_ram_00029d68: mov 0x1,r10
ram:00029d6a  LAB_ram_00029d6a: mov r29,r11
ram:00029d6c  movea 0xef,r0,r18
ram:00029d70  and r18,r11
ram:00029d72  andi 0x1,r10,r10
ram:00029d76  shl 0x4,r10
ram:00029d78  or r10,r11
ram:00029d7a  mov r11,r29
ram:00029d7c  zxb r29
ram:00029d7e  mov r28,r17
ram:00029d80  cmp r0,r17
ram:00029d82  be 0x00029d88
ram:00029d84  mov 0x1,r10
ram:00029d86  br 0x00029d8a
ram:00029d88  LAB_ram_00029d88: mov 0x0,r10
ram:00029d8a  LAB_ram_00029d8a: mov r29,r16
ram:00029d8c  movea 0xfb,r0,r18
ram:00029d90  and r18,r16
ram:00029d92  andi 0x1,r10,r15
ram:00029d96  shl 0x2,r15
ram:00029d98  or r15,r16
ram:00029d9a  mov r16,r29
ram:00029d9c  zxb r29
ram:00029d9e  mov 0x1045a0f,r13
ram:00029da4  addi 0xa,r13,r14
ram:00029da8  ld.bu 0x0[r14],r11
ram:00029dac  andi 0x80,r11,r12
ram:00029db0  cmp r0,r12
ram:00029db2  be 0x00029db8
ram:00029db4  mov 0x1,r11
ram:00029db6  br 0x00029dba
ram:00029db8  LAB_ram_00029db8: mov 0x0,r11
ram:00029dba  LAB_ram_00029dba: mov r29,r10
ram:00029dbc  movea 0xfd,r0,r18
ram:00029dc0  and r18,r10
ram:00029dc2  andi 0x1,r11,r17
ram:00029dc6  shl 0x1,r17
ram:00029dc8  or r17,r10
ram:00029dca  mov r10,r29
ram:00029dcc  zxb r29
ram:00029dce  movhi 0x104,r0,r15
ram:00029dd2  ld.bu 0x5a08[r15],r15
ram:00029dd6  mov r15,r16
ram:00029dd8  shr 0x5,r16
ram:00029dda  mov r16,r14
ram:00029ddc  zxb r14
ram:00029dde  andi 0x1,r14,r13
ram:00029de2  cmp r0,r13
ram:00029de4  setfe r10
ram:00029de8  mov r29,r12
ram:00029dea  movea 0xdf,r0,r18
ram:00029dee  and r18,r12
ram:00029df0  andi 0x1,r10,r11
ram:00029df4  shl 0x5,r11
ram:00029df6  or r11,r12
ram:00029df8  mov r12,r29
ram:00029dfa  zxb r29
ram:00029dfc  mov 0x10459b6,r17
ram:00029e02  addi 0xa,r17,r10
ram:00029e06  ld.bu 0x0[r10],r15
ram:00029e0a  mov r15,r16
ram:00029e0c  shr 0x7,r16
ram:00029e0e  mov r16,r14
ram:00029e10  zxb r14
ram:00029e12  andi 0x1,r14,r13
ram:00029e16  cmp r0,r13
ram:00029e18  setfe r10
ram:00029e1c  mov r29,r12
ram:00029e1e  movea 0xfe,r0,r18
ram:00029e22  and r18,r12
ram:00029e24  andi 0x1,r10,r11
ram:00029e28  or r11,r12
ram:00029e2a  mov r12,r29
ram:00029e2c  zxb r29
ram:00029e2e  mov r25,r6
ram:00029e30  jarl 0x00019eb0,lp
ram:00029e34  st.b r29,0x0[r26]
ram:00029e38  mov r26,r11
ram:00029e3a  mov r11,r10
ram:00029e3c  ld.w 0x14[sp],lp
ram:00029e40  ld.w 0x0[sp],r29
ram:00029e44  ld.w 0x4[sp],r28
ram:00029e48  ld.w 0x8[sp],r27
ram:00029e4c  ld.w 0xc[sp],r26
ram:00029e50  ld.w 0x10[sp],r25
ram:00029e54  addi 0x18,sp,sp
ram:00029e58  jmp [lp]
*/
