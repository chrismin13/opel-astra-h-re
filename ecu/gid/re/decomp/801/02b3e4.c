// FUN_ram_0002b3e4 @ ram:0002b3e4  (198 bytes)

byte * FUN_ram_0002b3e4(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634a & 0x40;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f1 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045930 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b3e4  mov 0x0,r12
ram:0002b3e6  mov 0x104633b,r16
ram:0002b3ec  addi 0xf,r16,r17
ram:0002b3f0  ld.bu 0x0[r17],r14
ram:0002b3f4  andi 0x40,r14,r15
ram:0002b3f8  cmp r0,r15
ram:0002b3fa  be 0x0002b400
ram:0002b3fc  mov 0x1,r10
ram:0002b3fe  br 0x0002b402
ram:0002b400  LAB_ram_0002b400: mov 0x0,r10
ram:0002b402  LAB_ram_0002b402: mov r12,r13
ram:0002b404  movea 0xfd,r0,r18
ram:0002b408  and r18,r13
ram:0002b40a  andi 0x1,r10,r12
ram:0002b40e  shl 0x1,r12
ram:0002b410  or r12,r13
ram:0002b412  mov r13,r12
ram:0002b414  zxb r12
ram:0002b416  mov 0x1,r13
ram:0002b418  movhi 0x104,r0,r10
ram:0002b41c  ld.bu 0x6334[r10],r10
ram:0002b420  andi 0x20,r10,r11
ram:0002b424  cmp r0,r11
ram:0002b426  bne 0x0002b440
ram:0002b428  mov 0x1046334,r16
ram:0002b42e  addi 0x1,r16,r17
ram:0002b432  ld.bu 0x0[r17],r14
ram:0002b436  andi 0x20,r14,r15
ram:0002b43a  cmp r0,r15
ram:0002b43c  bne 0x0002b440
ram:0002b43e  mov 0x0,r13
ram:0002b440  LAB_ram_0002b440: cmp r0,r13
ram:0002b442  setfe r10
ram:0002b446  mov r12,r13
ram:0002b448  movea 0xdf,r0,r18
ram:0002b44c  and r18,r13
ram:0002b44e  andi 0x1,r10,r12
ram:0002b452  shl 0x5,r12
ram:0002b454  or r12,r13
ram:0002b456  mov r13,r12
ram:0002b458  zxb r12
ram:0002b45a  mov 0x10462e2,r10
ram:0002b460  addi 0xf,r10,r11
ram:0002b464  ld.bu 0x0[r11],r16
ram:0002b468  mov r16,r17
ram:0002b46a  shr 0x6,r17
ram:0002b46c  mov r17,r15
ram:0002b46e  zxb r15
ram:0002b470  andi 0x1,r15,r14
ram:0002b474  cmp r0,r14
ram:0002b476  setfe r10
ram:0002b47a  mov r12,r13
ram:0002b47c  movea 0xfe,r0,r18
ram:0002b480  and r18,r13
ram:0002b482  andi 0x1,r10,r12
ram:0002b486  or r12,r13
ram:0002b488  mov r13,r12
ram:0002b48a  zxb r12
ram:0002b48c  movhi 0x104,r0,r11
ram:0002b490  ld.bu 0x5930[r11],r11
ram:0002b494  mov r11,r10
ram:0002b496  shl 0x1c,r10
ram:0002b498  shr 0x1f,r10
ram:0002b49a  mov r10,r11
ram:0002b49c  st.b r11,0x0[r7]
ram:0002b4a0  st.b r12,0x0[r6]
ram:0002b4a4  mov r6,r11
ram:0002b4a6  mov r11,r10
ram:0002b4a8  jmp [lp]
*/
