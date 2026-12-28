// FUN_ram_0002a430 @ ram:0002a430  (250 bytes)

byte * FUN_ram_0002a430(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045040;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01044fef = DAT_ram_01044fef & 0xf0;
  }
  bVar3 = DAT_ram_01045a1a & 4;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c1 >> 2;
  *param_2 = DAT_ram_01044fef & 0xf;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a430  mov 0x0,r9
ram:0002a432  movhi 0x104,r0,r17
ram:0002a436  ld.bu 0x5040[r17],r17
ram:0002a43a  mov r17,r16
ram:0002a43c  shl 0x18,r16
ram:0002a43e  shr 0x1f,r16
ram:0002a440  mov r16,r17
ram:0002a442  mov r17,r10
ram:0002a444  mov r10,r15
ram:0002a446  cmp r0,r15
ram:0002a448  bne 0x0002a460
ram:0002a44a  movhi 0x104,r0,r14
ram:0002a44e  ld.b 0x4fef[r14],r14
ram:0002a452  movea 0xf0,r0,r18
ram:0002a456  and r18,r14
ram:0002a458  movhi 0x104,r0,r1
ram:0002a45c  st.b r14,0x4fef[r1]
ram:0002a460  LAB_ram_0002a460: mov r10,r12
ram:0002a462  cmp r0,r12
ram:0002a464  be 0x0002a46a
ram:0002a466  mov 0x0,r10
ram:0002a468  br 0x0002a46c
ram:0002a46a  LAB_ram_0002a46a: mov 0x1,r10
ram:0002a46c  LAB_ram_0002a46c: mov r9,r11
ram:0002a46e  movea 0xef,r0,r18
ram:0002a472  and r18,r11
ram:0002a474  andi 0x1,r10,r10
ram:0002a478  shl 0x4,r10
ram:0002a47a  or r10,r11
ram:0002a47c  mov r11,r9
ram:0002a47e  zxb r9
ram:0002a480  mov 0x1045a0f,r16
ram:0002a486  addi 0xb,r16,r17
ram:0002a48a  ld.bu 0x0[r17],r14
ram:0002a48e  andi 0x4,r14,r15
ram:0002a492  cmp r0,r15
ram:0002a494  be 0x0002a49a
ram:0002a496  mov 0x1,r10
ram:0002a498  br 0x0002a49c
ram:0002a49a  LAB_ram_0002a49a: mov 0x0,r10
ram:0002a49c  LAB_ram_0002a49c: mov r9,r13
ram:0002a49e  movea 0xfd,r0,r18
ram:0002a4a2  and r18,r13
ram:0002a4a4  andi 0x1,r10,r12
ram:0002a4a8  shl 0x1,r12
ram:0002a4aa  or r12,r13
ram:0002a4ac  mov r13,r9
ram:0002a4ae  zxb r9
ram:0002a4b0  movhi 0x104,r0,r10
ram:0002a4b4  ld.bu 0x5a08[r10],r10
ram:0002a4b8  mov r10,r11
ram:0002a4ba  shr 0x5,r11
ram:0002a4bc  mov r11,r17
ram:0002a4be  zxb r17
ram:0002a4c0  andi 0x1,r17,r16
ram:0002a4c4  cmp r0,r16
ram:0002a4c6  setfe r10
ram:0002a4ca  mov r9,r15
ram:0002a4cc  movea 0xdf,r0,r18
ram:0002a4d0  and r18,r15
ram:0002a4d2  andi 0x1,r10,r14
ram:0002a4d6  shl 0x5,r14
ram:0002a4d8  or r14,r15
ram:0002a4da  mov r15,r9
ram:0002a4dc  zxb r9
ram:0002a4de  mov 0x10459b6,r12
ram:0002a4e4  addi 0xb,r12,r13
ram:0002a4e8  ld.bu 0x0[r13],r10
ram:0002a4ec  mov r10,r11
ram:0002a4ee  shr 0x2,r11
ram:0002a4f0  mov r11,r17
ram:0002a4f2  zxb r17
ram:0002a4f4  andi 0x1,r17,r16
ram:0002a4f8  cmp r0,r16
ram:0002a4fa  setfe r10
ram:0002a4fe  mov r9,r15
ram:0002a500  movea 0xfe,r0,r18
ram:0002a504  and r18,r15
ram:0002a506  andi 0x1,r10,r14
ram:0002a50a  or r14,r15
ram:0002a50c  mov r15,r9
ram:0002a50e  zxb r9
ram:0002a510  movhi 0x104,r0,r13
ram:0002a514  ld.bu 0x4fef[r13],r13
ram:0002a518  andi 0xf,r13,r13
ram:0002a51c  st.b r13,0x0[r7]
ram:0002a520  st.b r9,0x0[r6]
ram:0002a524  mov r6,r11
ram:0002a526  mov r11,r10
ram:0002a528  jmp [lp]
*/
