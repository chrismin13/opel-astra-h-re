// FUN_ram_0002a468 @ ram:0002a468  (250 bytes)

byte * FUN_ram_0002a468(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045968;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01045917 = DAT_ram_01045917 & 0xf0;
  }
  bVar3 = DAT_ram_01046346 & 4;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462ed >> 2;
  *param_2 = DAT_ram_01045917 & 0xf;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a468  mov 0x0,r9
ram:0002a46a  movhi 0x104,r0,r17
ram:0002a46e  ld.bu 0x5968[r17],r17
ram:0002a472  mov r17,r16
ram:0002a474  shl 0x18,r16
ram:0002a476  shr 0x1f,r16
ram:0002a478  mov r16,r17
ram:0002a47a  mov r17,r10
ram:0002a47c  mov r10,r15
ram:0002a47e  cmp r0,r15
ram:0002a480  bne 0x0002a498
ram:0002a482  movhi 0x104,r0,r14
ram:0002a486  ld.b 0x5917[r14],r14
ram:0002a48a  movea 0xf0,r0,r18
ram:0002a48e  and r18,r14
ram:0002a490  movhi 0x104,r0,r1
ram:0002a494  st.b r14,0x5917[r1]
ram:0002a498  LAB_ram_0002a498: mov r10,r12
ram:0002a49a  cmp r0,r12
ram:0002a49c  be 0x0002a4a2
ram:0002a49e  mov 0x0,r10
ram:0002a4a0  br 0x0002a4a4
ram:0002a4a2  LAB_ram_0002a4a2: mov 0x1,r10
ram:0002a4a4  LAB_ram_0002a4a4: mov r9,r11
ram:0002a4a6  movea 0xef,r0,r18
ram:0002a4aa  and r18,r11
ram:0002a4ac  andi 0x1,r10,r10
ram:0002a4b0  shl 0x4,r10
ram:0002a4b2  or r10,r11
ram:0002a4b4  mov r11,r9
ram:0002a4b6  zxb r9
ram:0002a4b8  mov 0x104633b,r16
ram:0002a4be  addi 0xb,r16,r17
ram:0002a4c2  ld.bu 0x0[r17],r14
ram:0002a4c6  andi 0x4,r14,r15
ram:0002a4ca  cmp r0,r15
ram:0002a4cc  be 0x0002a4d2
ram:0002a4ce  mov 0x1,r10
ram:0002a4d0  br 0x0002a4d4
ram:0002a4d2  LAB_ram_0002a4d2: mov 0x0,r10
ram:0002a4d4  LAB_ram_0002a4d4: mov r9,r13
ram:0002a4d6  movea 0xfd,r0,r18
ram:0002a4da  and r18,r13
ram:0002a4dc  andi 0x1,r10,r12
ram:0002a4e0  shl 0x1,r12
ram:0002a4e2  or r12,r13
ram:0002a4e4  mov r13,r9
ram:0002a4e6  zxb r9
ram:0002a4e8  movhi 0x104,r0,r10
ram:0002a4ec  ld.bu 0x6334[r10],r10
ram:0002a4f0  mov r10,r11
ram:0002a4f2  shr 0x5,r11
ram:0002a4f4  mov r11,r17
ram:0002a4f6  zxb r17
ram:0002a4f8  andi 0x1,r17,r16
ram:0002a4fc  cmp r0,r16
ram:0002a4fe  setfe r10
ram:0002a502  mov r9,r15
ram:0002a504  movea 0xdf,r0,r18
ram:0002a508  and r18,r15
ram:0002a50a  andi 0x1,r10,r14
ram:0002a50e  shl 0x5,r14
ram:0002a510  or r14,r15
ram:0002a512  mov r15,r9
ram:0002a514  zxb r9
ram:0002a516  mov 0x10462e2,r12
ram:0002a51c  addi 0xb,r12,r13
ram:0002a520  ld.bu 0x0[r13],r10
ram:0002a524  mov r10,r11
ram:0002a526  shr 0x2,r11
ram:0002a528  mov r11,r17
ram:0002a52a  zxb r17
ram:0002a52c  andi 0x1,r17,r16
ram:0002a530  cmp r0,r16
ram:0002a532  setfe r10
ram:0002a536  mov r9,r15
ram:0002a538  movea 0xfe,r0,r18
ram:0002a53c  and r18,r15
ram:0002a53e  andi 0x1,r10,r14
ram:0002a542  or r14,r15
ram:0002a544  mov r15,r9
ram:0002a546  zxb r9
ram:0002a548  movhi 0x104,r0,r13
ram:0002a54c  ld.bu 0x5917[r13],r13
ram:0002a550  andi 0xf,r13,r13
ram:0002a554  st.b r13,0x0[r7]
ram:0002a558  st.b r9,0x0[r6]
ram:0002a55c  mov r6,r11
ram:0002a55e  mov r11,r10
ram:0002a560  jmp [lp]
*/
