// FUN_ram_0002c0f6 @ ram:0002c0f6  (198 bytes)

byte * FUN_ram_0002c0f6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046349 & 2;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f0 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045929 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c0f6  mov 0x0,r12
ram:0002c0f8  mov 0x104633b,r16
ram:0002c0fe  addi 0xe,r16,r17
ram:0002c102  ld.bu 0x0[r17],r14
ram:0002c106  andi 0x2,r14,r15
ram:0002c10a  cmp r0,r15
ram:0002c10c  be 0x0002c112
ram:0002c10e  mov 0x1,r10
ram:0002c110  br 0x0002c114
ram:0002c112  LAB_ram_0002c112: mov 0x0,r10
ram:0002c114  LAB_ram_0002c114: mov r12,r13
ram:0002c116  movea 0xfd,r0,r18
ram:0002c11a  and r18,r13
ram:0002c11c  andi 0x1,r10,r12
ram:0002c120  shl 0x1,r12
ram:0002c122  or r12,r13
ram:0002c124  mov r13,r12
ram:0002c126  zxb r12
ram:0002c128  mov 0x1,r13
ram:0002c12a  movhi 0x104,r0,r10
ram:0002c12e  ld.bu 0x6334[r10],r10
ram:0002c132  andi 0x20,r10,r11
ram:0002c136  cmp r0,r11
ram:0002c138  bne 0x0002c152
ram:0002c13a  mov 0x1046334,r16
ram:0002c140  addi 0x1,r16,r17
ram:0002c144  ld.bu 0x0[r17],r14
ram:0002c148  andi 0x20,r14,r15
ram:0002c14c  cmp r0,r15
ram:0002c14e  bne 0x0002c152
ram:0002c150  mov 0x0,r13
ram:0002c152  LAB_ram_0002c152: cmp r0,r13
ram:0002c154  setfe r10
ram:0002c158  mov r12,r13
ram:0002c15a  movea 0xdf,r0,r18
ram:0002c15e  and r18,r13
ram:0002c160  andi 0x1,r10,r12
ram:0002c164  shl 0x5,r12
ram:0002c166  or r12,r13
ram:0002c168  mov r13,r12
ram:0002c16a  zxb r12
ram:0002c16c  mov 0x10462e2,r10
ram:0002c172  addi 0xe,r10,r11
ram:0002c176  ld.bu 0x0[r11],r16
ram:0002c17a  mov r16,r17
ram:0002c17c  shr 0x1,r17
ram:0002c17e  mov r17,r15
ram:0002c180  zxb r15
ram:0002c182  andi 0x1,r15,r14
ram:0002c186  cmp r0,r14
ram:0002c188  setfe r10
ram:0002c18c  mov r12,r13
ram:0002c18e  movea 0xfe,r0,r18
ram:0002c192  and r18,r13
ram:0002c194  andi 0x1,r10,r12
ram:0002c198  or r12,r13
ram:0002c19a  mov r13,r12
ram:0002c19c  zxb r12
ram:0002c19e  movhi 0x104,r0,r11
ram:0002c1a2  ld.bu 0x5929[r11],r11
ram:0002c1a6  mov r11,r10
ram:0002c1a8  shl 0x19,r10
ram:0002c1aa  shr 0x1f,r10
ram:0002c1ac  mov r10,r11
ram:0002c1ae  st.b r11,0x0[r7]
ram:0002c1b2  st.b r12,0x0[r6]
ram:0002c1b6  mov r6,r11
ram:0002c1b8  mov r11,r10
ram:0002c1ba  jmp [lp]
*/
