// FUN_ram_00028cd8 @ ram:00028cd8  (218 bytes)

byte * FUN_ram_00028cd8(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_01045980 & 1;
  bVar4 = DAT_ram_0104634f & 0x20;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f6 >> 5;
  *param_2 = DAT_ram_0104596c & 1;
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028cd8  mov 0x0,r9
ram:00028cda  movhi 0x104,r0,r17
ram:00028cde  ld.bu 0x5980[r17],r17
ram:00028ce2  andi 0x1,r17,r17
ram:00028ce6  mov r17,r10
ram:00028ce8  mov r10,r16
ram:00028cea  cmp r0,r16
ram:00028cec  be 0x00028cf2
ram:00028cee  mov 0x0,r10
ram:00028cf0  br 0x00028cf4
ram:00028cf2  LAB_ram_00028cf2: mov 0x1,r10
ram:00028cf4  LAB_ram_00028cf4: mov r9,r15
ram:00028cf6  movea 0xef,r0,r18
ram:00028cfa  and r18,r15
ram:00028cfc  andi 0x1,r10,r14
ram:00028d00  shl 0x4,r14
ram:00028d02  or r14,r15
ram:00028d04  mov r15,r9
ram:00028d06  zxb r9
ram:00028d08  mov 0x104633b,r12
ram:00028d0e  addi 0x14,r12,r13
ram:00028d12  ld.bu 0x0[r13],r10
ram:00028d16  andi 0x20,r10,r11
ram:00028d1a  cmp r0,r11
ram:00028d1c  be 0x00028d22
ram:00028d1e  mov 0x1,r10
ram:00028d20  br 0x00028d24
ram:00028d22  LAB_ram_00028d22: mov 0x0,r10
ram:00028d24  LAB_ram_00028d24: mov r9,r17
ram:00028d26  movea 0xfd,r0,r18
ram:00028d2a  and r18,r17
ram:00028d2c  andi 0x1,r10,r16
ram:00028d30  shl 0x1,r16
ram:00028d32  or r16,r17
ram:00028d34  mov r17,r9
ram:00028d36  zxb r9
ram:00028d38  movhi 0x104,r0,r14
ram:00028d3c  ld.bu 0x6334[r14],r14
ram:00028d40  mov r14,r15
ram:00028d42  shr 0x5,r15
ram:00028d44  mov r15,r13
ram:00028d46  zxb r13
ram:00028d48  andi 0x1,r13,r12
ram:00028d4c  cmp r0,r12
ram:00028d4e  setfe r10
ram:00028d52  mov r9,r11
ram:00028d54  movea 0xdf,r0,r18
ram:00028d58  and r18,r11
ram:00028d5a  andi 0x1,r10,r10
ram:00028d5e  shl 0x5,r10
ram:00028d60  or r10,r11
ram:00028d62  mov r11,r9
ram:00028d64  zxb r9
ram:00028d66  mov 0x10462e2,r16
ram:00028d6c  addi 0x14,r16,r17
ram:00028d70  ld.bu 0x0[r17],r14
ram:00028d74  mov r14,r15
ram:00028d76  shr 0x5,r15
ram:00028d78  mov r15,r13
ram:00028d7a  zxb r13
ram:00028d7c  andi 0x1,r13,r12
ram:00028d80  cmp r0,r12
ram:00028d82  setfe r10
ram:00028d86  mov r9,r11
ram:00028d88  movea 0xfe,r0,r18
ram:00028d8c  and r18,r11
ram:00028d8e  andi 0x1,r10,r10
ram:00028d92  or r10,r11
ram:00028d94  mov r11,r9
ram:00028d96  zxb r9
ram:00028d98  movhi 0x104,r0,r17
ram:00028d9c  ld.bu 0x596c[r17],r17
ram:00028da0  andi 0x1,r17,r17
ram:00028da4  st.b r17,0x0[r7]
ram:00028da8  st.b r9,0x0[r6]
ram:00028dac  mov r6,r11
ram:00028dae  mov r11,r10
ram:00028db0  jmp [lp]
*/
