// FUN_ram_00028a26 @ ram:00028a26  (246 bytes)

byte * FUN_ram_00028a26(byte *param_1,undefined2 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  
  bVar2 = DAT_ram_01045980 & 1;
  bVar3 = DAT_ram_01046350 & 1;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar4 = DAT_ram_010462f7 & 1;
  uVar5 = FUN_ram_0001aa26();
  *param_2 = uVar5;
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028a26  add -0x10,sp
ram:00028a28  st.w lp,0xc[sp]
ram:00028a2c  st.w r27,0x8[sp]
ram:00028a30  st.w r28,0x4[sp]
ram:00028a34  st.w r29,0x0[sp]
ram:00028a38  mov r6,r28
ram:00028a3a  mov r7,r27
ram:00028a3c  mov 0x0,r29
ram:00028a3e  movhi 0x104,r0,r17
ram:00028a42  ld.bu 0x5980[r17],r17
ram:00028a46  andi 0x1,r17,r17
ram:00028a4a  mov r17,r10
ram:00028a4c  mov r10,r16
ram:00028a4e  cmp r0,r16
ram:00028a50  be 0x00028a56
ram:00028a52  mov 0x0,r10
ram:00028a54  br 0x00028a58
ram:00028a56  LAB_ram_00028a56: mov 0x1,r10
ram:00028a58  LAB_ram_00028a58: mov r29,r15
ram:00028a5a  movea 0xef,r0,r18
ram:00028a5e  and r18,r15
ram:00028a60  andi 0x1,r10,r14
ram:00028a64  shl 0x4,r14
ram:00028a66  or r14,r15
ram:00028a68  mov r15,r29
ram:00028a6a  zxb r29
ram:00028a6c  mov 0x104633b,r12
ram:00028a72  addi 0x15,r12,r13
ram:00028a76  ld.bu 0x0[r13],r10
ram:00028a7a  andi 0x1,r10,r11
ram:00028a7e  cmp r0,r11
ram:00028a80  be 0x00028a86
ram:00028a82  mov 0x1,r10
ram:00028a84  br 0x00028a88
ram:00028a86  LAB_ram_00028a86: mov 0x0,r10
ram:00028a88  LAB_ram_00028a88: mov r29,r17
ram:00028a8a  movea 0xfd,r0,r18
ram:00028a8e  and r18,r17
ram:00028a90  andi 0x1,r10,r16
ram:00028a94  shl 0x1,r16
ram:00028a96  or r16,r17
ram:00028a98  mov r17,r29
ram:00028a9a  zxb r29
ram:00028a9c  movhi 0x104,r0,r14
ram:00028aa0  ld.bu 0x6334[r14],r14
ram:00028aa4  mov r14,r15
ram:00028aa6  shr 0x5,r15
ram:00028aa8  mov r15,r13
ram:00028aaa  zxb r13
ram:00028aac  andi 0x1,r13,r12
ram:00028ab0  cmp r0,r12
ram:00028ab2  setfe r10
ram:00028ab6  mov r29,r11
ram:00028ab8  movea 0xdf,r0,r18
ram:00028abc  and r18,r11
ram:00028abe  andi 0x1,r10,r10
ram:00028ac2  shl 0x5,r10
ram:00028ac4  or r10,r11
ram:00028ac6  mov r11,r29
ram:00028ac8  zxb r29
ram:00028aca  mov 0x10462e2,r16
ram:00028ad0  addi 0x15,r16,r17
ram:00028ad4  ld.bu 0x0[r17],r14
ram:00028ad8  andi 0x1,r14,r15
ram:00028adc  cmp r0,r15
ram:00028ade  setfe r10
ram:00028ae2  mov r29,r13
ram:00028ae4  movea 0xfe,r0,r18
ram:00028ae8  and r18,r13
ram:00028aea  andi 0x1,r10,r12
ram:00028aee  or r12,r13
ram:00028af0  mov r13,r29
ram:00028af2  zxb r29
ram:00028af4  jarl 0x0001aa26,lp
ram:00028af8  mov r10,r11
ram:00028afa  st.h r11,0x0[r27]
ram:00028afe  st.b r29,0x0[r28]
ram:00028b02  mov r28,r11
ram:00028b04  mov r11,r10
ram:00028b06  ld.w 0xc[sp],lp
ram:00028b0a  ld.w 0x0[sp],r29
ram:00028b0e  ld.w 0x4[sp],r28
ram:00028b12  ld.w 0x8[sp],r27
ram:00028b16  addi 0x10,sp,sp
ram:00028b1a  jmp [lp]
*/
