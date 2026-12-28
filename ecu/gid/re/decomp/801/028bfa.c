// FUN_ram_00028bfa @ ram:00028bfa  (222 bytes)

byte * FUN_ram_00028bfa(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  bVar2 = DAT_ram_01045980 & 1;
  bVar3 = DAT_ram_0104634f & 0x80;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar4 = -1 < DAT_ram_010462f6;
  *param_2 = DAT_ram_0104596c >> 7;
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00028bfa  mov 0x0,r9
ram:00028bfc  movhi 0x104,r0,r17
ram:00028c00  ld.bu 0x5980[r17],r17
ram:00028c04  andi 0x1,r17,r17
ram:00028c08  mov r17,r10
ram:00028c0a  mov r10,r16
ram:00028c0c  cmp r0,r16
ram:00028c0e  be 0x00028c14
ram:00028c10  mov 0x0,r10
ram:00028c12  br 0x00028c16
ram:00028c14  LAB_ram_00028c14: mov 0x1,r10
ram:00028c16  LAB_ram_00028c16: mov r9,r15
ram:00028c18  movea 0xef,r0,r18
ram:00028c1c  and r18,r15
ram:00028c1e  andi 0x1,r10,r14
ram:00028c22  shl 0x4,r14
ram:00028c24  or r14,r15
ram:00028c26  mov r15,r9
ram:00028c28  zxb r9
ram:00028c2a  mov 0x104633b,r12
ram:00028c30  addi 0x14,r12,r13
ram:00028c34  ld.bu 0x0[r13],r10
ram:00028c38  andi 0x80,r10,r11
ram:00028c3c  cmp r0,r11
ram:00028c3e  be 0x00028c44
ram:00028c40  mov 0x1,r10
ram:00028c42  br 0x00028c46
ram:00028c44  LAB_ram_00028c44: mov 0x0,r10
ram:00028c46  LAB_ram_00028c46: mov r9,r17
ram:00028c48  movea 0xfd,r0,r18
ram:00028c4c  and r18,r17
ram:00028c4e  andi 0x1,r10,r16
ram:00028c52  shl 0x1,r16
ram:00028c54  or r16,r17
ram:00028c56  mov r17,r9
ram:00028c58  zxb r9
ram:00028c5a  movhi 0x104,r0,r14
ram:00028c5e  ld.bu 0x6334[r14],r14
ram:00028c62  mov r14,r15
ram:00028c64  shr 0x5,r15
ram:00028c66  mov r15,r13
ram:00028c68  zxb r13
ram:00028c6a  andi 0x1,r13,r12
ram:00028c6e  cmp r0,r12
ram:00028c70  setfe r10
ram:00028c74  mov r9,r11
ram:00028c76  movea 0xdf,r0,r18
ram:00028c7a  and r18,r11
ram:00028c7c  andi 0x1,r10,r10
ram:00028c80  shl 0x5,r10
ram:00028c82  or r10,r11
ram:00028c84  mov r11,r9
ram:00028c86  zxb r9
ram:00028c88  mov 0x10462e2,r16
ram:00028c8e  addi 0x14,r16,r17
ram:00028c92  ld.bu 0x0[r17],r14
ram:00028c96  mov r14,r15
ram:00028c98  shr 0x7,r15
ram:00028c9a  mov r15,r13
ram:00028c9c  zxb r13
ram:00028c9e  andi 0x1,r13,r12
ram:00028ca2  cmp r0,r12
ram:00028ca4  setfe r10
ram:00028ca8  mov r9,r11
ram:00028caa  movea 0xfe,r0,r18
ram:00028cae  and r18,r11
ram:00028cb0  andi 0x1,r10,r10
ram:00028cb4  or r10,r11
ram:00028cb6  mov r11,r9
ram:00028cb8  zxb r9
ram:00028cba  movhi 0x104,r0,r17
ram:00028cbe  ld.bu 0x596c[r17],r17
ram:00028cc2  mov r17,r16
ram:00028cc4  shl 0x18,r16
ram:00028cc6  shr 0x1f,r16
ram:00028cc8  mov r16,r17
ram:00028cca  st.b r17,0x0[r7]
ram:00028cce  st.b r9,0x0[r6]
ram:00028cd2  mov r6,r11
ram:00028cd4  mov r11,r10
ram:00028cd6  jmp [lp]
*/
