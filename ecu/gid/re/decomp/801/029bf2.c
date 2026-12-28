// FUN_ram_00029bf2 @ ram:00029bf2  (336 bytes)

byte * FUN_ram_00029bf2(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_ram_00019e10(param_2);
  uVar5 = (uint)DAT_ram_01045968;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    FUN_ram_00019f58(0,1);
  }
  bVar3 = DAT_ram_01046345 & 0x20;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462ec >> 5;
  FUN_ram_00019e10(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029bf2  addi -0x18,sp,sp
ram:00029bf6  st.w lp,0x14[sp]
ram:00029bfa  st.w r25,0x10[sp]
ram:00029bfe  st.w r26,0xc[sp]
ram:00029c02  st.w r27,0x8[sp]
ram:00029c06  st.w r28,0x4[sp]
ram:00029c0a  st.w r29,0x0[sp]
ram:00029c0e  mov r6,r26
ram:00029c10  mov r7,r25
ram:00029c12  mov 0x0,r29
ram:00029c14  mov r25,r6
ram:00029c16  jarl 0x00019e10,lp
ram:00029c1a  mov r10,r28
ram:00029c1c  movhi 0x104,r0,r17
ram:00029c20  ld.bu 0x5968[r17],r17
ram:00029c24  mov r17,r16
ram:00029c26  shl 0x18,r16
ram:00029c28  shr 0x1f,r16
ram:00029c2a  mov r16,r17
ram:00029c2c  mov r17,r27
ram:00029c2e  mov r28,r15
ram:00029c30  cmp 0x1,r15
ram:00029c32  be 0x00029c3a
ram:00029c34  mov r27,r14
ram:00029c36  cmp r0,r14
ram:00029c38  bne 0x00029c46
ram:00029c3a  LAB_ram_00029c3a: mov 0x1,r28
ram:00029c3c  mov r28,r13
ram:00029c3e  mov r13,r7
ram:00029c40  mov 0x0,r6
ram:00029c42  jarl 0x00019f58,lp
ram:00029c46  LAB_ram_00029c46: mov r27,r12
ram:00029c48  cmp r0,r12
ram:00029c4a  be 0x00029c50
ram:00029c4c  mov 0x0,r10
ram:00029c4e  br 0x00029c52
ram:00029c50  LAB_ram_00029c50: mov 0x1,r10
ram:00029c52  LAB_ram_00029c52: mov r29,r11
ram:00029c54  movea 0xef,r0,r18
ram:00029c58  and r18,r11
ram:00029c5a  andi 0x1,r10,r10
ram:00029c5e  shl 0x4,r10
ram:00029c60  or r10,r11
ram:00029c62  mov r11,r29
ram:00029c64  zxb r29
ram:00029c66  mov r28,r17
ram:00029c68  cmp r0,r17
ram:00029c6a  be 0x00029c70
ram:00029c6c  mov 0x1,r10
ram:00029c6e  br 0x00029c72
ram:00029c70  LAB_ram_00029c70: mov 0x0,r10
ram:00029c72  LAB_ram_00029c72: mov r29,r16
ram:00029c74  movea 0xfb,r0,r18
ram:00029c78  and r18,r16
ram:00029c7a  andi 0x1,r10,r15
ram:00029c7e  shl 0x2,r15
ram:00029c80  or r15,r16
ram:00029c82  mov r16,r29
ram:00029c84  zxb r29
ram:00029c86  mov 0x104633b,r13
ram:00029c8c  addi 0xa,r13,r14
ram:00029c90  ld.bu 0x0[r14],r11
ram:00029c94  andi 0x20,r11,r12
ram:00029c98  cmp r0,r12
ram:00029c9a  be 0x00029ca0
ram:00029c9c  mov 0x1,r11
ram:00029c9e  br 0x00029ca2
ram:00029ca0  LAB_ram_00029ca0: mov 0x0,r11
ram:00029ca2  LAB_ram_00029ca2: mov r29,r10
ram:00029ca4  movea 0xfd,r0,r18
ram:00029ca8  and r18,r10
ram:00029caa  andi 0x1,r11,r17
ram:00029cae  shl 0x1,r17
ram:00029cb0  or r17,r10
ram:00029cb2  mov r10,r29
ram:00029cb4  zxb r29
ram:00029cb6  movhi 0x104,r0,r15
ram:00029cba  ld.bu 0x6334[r15],r15
ram:00029cbe  mov r15,r16
ram:00029cc0  shr 0x5,r16
ram:00029cc2  mov r16,r14
ram:00029cc4  zxb r14
ram:00029cc6  andi 0x1,r14,r13
ram:00029cca  cmp r0,r13
ram:00029ccc  setfe r10
ram:00029cd0  mov r29,r12
ram:00029cd2  movea 0xdf,r0,r18
ram:00029cd6  and r18,r12
ram:00029cd8  andi 0x1,r10,r11
ram:00029cdc  shl 0x5,r11
ram:00029cde  or r11,r12
ram:00029ce0  mov r12,r29
ram:00029ce2  zxb r29
ram:00029ce4  mov 0x10462e2,r17
ram:00029cea  addi 0xa,r17,r10
ram:00029cee  ld.bu 0x0[r10],r15
ram:00029cf2  mov r15,r16
ram:00029cf4  shr 0x5,r16
ram:00029cf6  mov r16,r14
ram:00029cf8  zxb r14
ram:00029cfa  andi 0x1,r14,r13
ram:00029cfe  cmp r0,r13
ram:00029d00  setfe r10
ram:00029d04  mov r29,r12
ram:00029d06  movea 0xfe,r0,r18
ram:00029d0a  and r18,r12
ram:00029d0c  andi 0x1,r10,r11
ram:00029d10  or r11,r12
ram:00029d12  mov r12,r29
ram:00029d14  zxb r29
ram:00029d16  mov r25,r6
ram:00029d18  jarl 0x00019e10,lp
ram:00029d1c  st.b r29,0x0[r26]
ram:00029d20  mov r26,r11
ram:00029d22  mov r11,r10
ram:00029d24  ld.w 0x14[sp],lp
ram:00029d28  ld.w 0x0[sp],r29
ram:00029d2c  ld.w 0x4[sp],r28
ram:00029d30  ld.w 0x8[sp],r27
ram:00029d34  ld.w 0xc[sp],r26
ram:00029d38  ld.w 0x10[sp],r25
ram:00029d3c  addi 0x18,sp,sp
ram:00029d40  jmp [lp]
*/
