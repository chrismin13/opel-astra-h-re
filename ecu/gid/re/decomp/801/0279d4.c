// FUN_ram_000279d4 @ ram:000279d4  (250 bytes)

byte * FUN_ram_000279d4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_01045980 & 1;
  if ((DAT_ram_01045980 & 1) == 0) {
    DAT_ram_01045980 = DAT_ram_01045980 & 0xcf;
  }
  bVar4 = DAT_ram_01046351 & 4;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f8 >> 2;
  *param_2 = (byte)(((uint)DAT_ram_01045980 << 0x1a) >> 0x1e);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000279d4  mov 0x0,r9
ram:000279d6  movhi 0x104,r0,r17
ram:000279da  ld.bu 0x5980[r17],r17
ram:000279de  andi 0x1,r17,r17
ram:000279e2  mov r17,r10
ram:000279e4  mov r10,r16
ram:000279e6  cmp r0,r16
ram:000279e8  bne 0x00027a00
ram:000279ea  movhi 0x104,r0,r15
ram:000279ee  ld.b 0x5980[r15],r15
ram:000279f2  movea 0xcf,r0,r18
ram:000279f6  and r18,r15
ram:000279f8  movhi 0x104,r0,r1
ram:000279fc  st.b r15,0x5980[r1]
ram:00027a00  LAB_ram_00027a00: mov r10,r13
ram:00027a02  cmp r0,r13
ram:00027a04  be 0x00027a0a
ram:00027a06  mov 0x0,r10
ram:00027a08  br 0x00027a0c
ram:00027a0a  LAB_ram_00027a0a: mov 0x1,r10
ram:00027a0c  LAB_ram_00027a0c: mov r9,r12
ram:00027a0e  movea 0xef,r0,r18
ram:00027a12  and r18,r12
ram:00027a14  andi 0x1,r10,r11
ram:00027a18  shl 0x4,r11
ram:00027a1a  or r11,r12
ram:00027a1c  mov r12,r9
ram:00027a1e  zxb r9
ram:00027a20  mov 0x104633b,r17
ram:00027a26  addi 0x16,r17,r10
ram:00027a2a  ld.bu 0x0[r10],r15
ram:00027a2e  andi 0x4,r15,r16
ram:00027a32  cmp r0,r16
ram:00027a34  be 0x00027a3a
ram:00027a36  mov 0x1,r10
ram:00027a38  br 0x00027a3c
ram:00027a3a  LAB_ram_00027a3a: mov 0x0,r10
ram:00027a3c  LAB_ram_00027a3c: mov r9,r14
ram:00027a3e  movea 0xfd,r0,r18
ram:00027a42  and r18,r14
ram:00027a44  andi 0x1,r10,r13
ram:00027a48  shl 0x1,r13
ram:00027a4a  or r13,r14
ram:00027a4c  mov r14,r9
ram:00027a4e  zxb r9
ram:00027a50  movhi 0x104,r0,r11
ram:00027a54  ld.bu 0x6334[r11],r11
ram:00027a58  mov r11,r12
ram:00027a5a  shr 0x5,r12
ram:00027a5c  mov r12,r10
ram:00027a5e  zxb r10
ram:00027a60  andi 0x1,r10,r17
ram:00027a64  cmp r0,r17
ram:00027a66  setfe r10
ram:00027a6a  mov r9,r16
ram:00027a6c  movea 0xdf,r0,r18
ram:00027a70  and r18,r16
ram:00027a72  andi 0x1,r10,r15
ram:00027a76  shl 0x5,r15
ram:00027a78  or r15,r16
ram:00027a7a  mov r16,r9
ram:00027a7c  zxb r9
ram:00027a7e  mov 0x10462e2,r13
ram:00027a84  addi 0x16,r13,r14
ram:00027a88  ld.bu 0x0[r14],r11
ram:00027a8c  mov r11,r12
ram:00027a8e  shr 0x2,r12
ram:00027a90  mov r12,r10
ram:00027a92  zxb r10
ram:00027a94  andi 0x1,r10,r17
ram:00027a98  cmp r0,r17
ram:00027a9a  setfe r10
ram:00027a9e  mov r9,r16
ram:00027aa0  movea 0xfe,r0,r18
ram:00027aa4  and r18,r16
ram:00027aa6  andi 0x1,r10,r15
ram:00027aaa  or r15,r16
ram:00027aac  mov r16,r9
ram:00027aae  zxb r9
ram:00027ab0  movhi 0x104,r0,r14
ram:00027ab4  ld.bu 0x5980[r14],r14
ram:00027ab8  mov r14,r13
ram:00027aba  shl 0x1a,r13
ram:00027abc  shr 0x1e,r13
ram:00027abe  mov r13,r14
ram:00027ac0  st.b r14,0x0[r7]
ram:00027ac4  st.b r9,0x0[r6]
ram:00027ac8  mov r6,r11
ram:00027aca  mov r11,r10
ram:00027acc  jmp [lp]
*/
