// FUN_ram_0002b3ac @ ram:0002b3ac  (198 bytes)

byte * FUN_ram_0002b3ac(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1e & 0x40;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c5 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045008 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b3ac  mov 0x0,r12
ram:0002b3ae  mov 0x1045a0f,r16
ram:0002b3b4  addi 0xf,r16,r17
ram:0002b3b8  ld.bu 0x0[r17],r14
ram:0002b3bc  andi 0x40,r14,r15
ram:0002b3c0  cmp r0,r15
ram:0002b3c2  be 0x0002b3c8
ram:0002b3c4  mov 0x1,r10
ram:0002b3c6  br 0x0002b3ca
ram:0002b3c8  LAB_ram_0002b3c8: mov 0x0,r10
ram:0002b3ca  LAB_ram_0002b3ca: mov r12,r13
ram:0002b3cc  movea 0xfd,r0,r18
ram:0002b3d0  and r18,r13
ram:0002b3d2  andi 0x1,r10,r12
ram:0002b3d6  shl 0x1,r12
ram:0002b3d8  or r12,r13
ram:0002b3da  mov r13,r12
ram:0002b3dc  zxb r12
ram:0002b3de  mov 0x1,r13
ram:0002b3e0  movhi 0x104,r0,r10
ram:0002b3e4  ld.bu 0x5a08[r10],r10
ram:0002b3e8  andi 0x20,r10,r11
ram:0002b3ec  cmp r0,r11
ram:0002b3ee  bne 0x0002b408
ram:0002b3f0  mov 0x1045a08,r16
ram:0002b3f6  addi 0x1,r16,r17
ram:0002b3fa  ld.bu 0x0[r17],r14
ram:0002b3fe  andi 0x20,r14,r15
ram:0002b402  cmp r0,r15
ram:0002b404  bne 0x0002b408
ram:0002b406  mov 0x0,r13
ram:0002b408  LAB_ram_0002b408: cmp r0,r13
ram:0002b40a  setfe r10
ram:0002b40e  mov r12,r13
ram:0002b410  movea 0xdf,r0,r18
ram:0002b414  and r18,r13
ram:0002b416  andi 0x1,r10,r12
ram:0002b41a  shl 0x5,r12
ram:0002b41c  or r12,r13
ram:0002b41e  mov r13,r12
ram:0002b420  zxb r12
ram:0002b422  mov 0x10459b6,r10
ram:0002b428  addi 0xf,r10,r11
ram:0002b42c  ld.bu 0x0[r11],r16
ram:0002b430  mov r16,r17
ram:0002b432  shr 0x6,r17
ram:0002b434  mov r17,r15
ram:0002b436  zxb r15
ram:0002b438  andi 0x1,r15,r14
ram:0002b43c  cmp r0,r14
ram:0002b43e  setfe r10
ram:0002b442  mov r12,r13
ram:0002b444  movea 0xfe,r0,r18
ram:0002b448  and r18,r13
ram:0002b44a  andi 0x1,r10,r12
ram:0002b44e  or r12,r13
ram:0002b450  mov r13,r12
ram:0002b452  zxb r12
ram:0002b454  movhi 0x104,r0,r11
ram:0002b458  ld.bu 0x5008[r11],r11
ram:0002b45c  mov r11,r10
ram:0002b45e  shl 0x1c,r10
ram:0002b460  shr 0x1f,r10
ram:0002b462  mov r10,r11
ram:0002b464  st.b r11,0x0[r7]
ram:0002b468  st.b r12,0x0[r6]
ram:0002b46c  mov r6,r11
ram:0002b46e  mov r11,r10
ram:0002b470  jmp [lp]
*/
