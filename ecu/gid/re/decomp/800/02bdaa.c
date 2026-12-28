// FUN_ram_0002bdaa @ ram:0002bdaa  (198 bytes)

byte * FUN_ram_0002bdaa(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1e & 0x10;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c5 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01045008 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bdaa  mov 0x0,r12
ram:0002bdac  mov 0x1045a0f,r16
ram:0002bdb2  addi 0xf,r16,r17
ram:0002bdb6  ld.bu 0x0[r17],r14
ram:0002bdba  andi 0x10,r14,r15
ram:0002bdbe  cmp r0,r15
ram:0002bdc0  be 0x0002bdc6
ram:0002bdc2  mov 0x1,r10
ram:0002bdc4  br 0x0002bdc8
ram:0002bdc6  LAB_ram_0002bdc6: mov 0x0,r10
ram:0002bdc8  LAB_ram_0002bdc8: mov r12,r13
ram:0002bdca  movea 0xfd,r0,r18
ram:0002bdce  and r18,r13
ram:0002bdd0  andi 0x1,r10,r12
ram:0002bdd4  shl 0x1,r12
ram:0002bdd6  or r12,r13
ram:0002bdd8  mov r13,r12
ram:0002bdda  zxb r12
ram:0002bddc  mov 0x1,r13
ram:0002bdde  movhi 0x104,r0,r10
ram:0002bde2  ld.bu 0x5a08[r10],r10
ram:0002bde6  andi 0x20,r10,r11
ram:0002bdea  cmp r0,r11
ram:0002bdec  bne 0x0002be06
ram:0002bdee  mov 0x1045a08,r16
ram:0002bdf4  addi 0x1,r16,r17
ram:0002bdf8  ld.bu 0x0[r17],r14
ram:0002bdfc  andi 0x20,r14,r15
ram:0002be00  cmp r0,r15
ram:0002be02  bne 0x0002be06
ram:0002be04  mov 0x0,r13
ram:0002be06  LAB_ram_0002be06: cmp r0,r13
ram:0002be08  setfe r10
ram:0002be0c  mov r12,r13
ram:0002be0e  movea 0xdf,r0,r18
ram:0002be12  and r18,r13
ram:0002be14  andi 0x1,r10,r12
ram:0002be18  shl 0x5,r12
ram:0002be1a  or r12,r13
ram:0002be1c  mov r13,r12
ram:0002be1e  zxb r12
ram:0002be20  mov 0x10459b6,r10
ram:0002be26  addi 0xf,r10,r11
ram:0002be2a  ld.bu 0x0[r11],r16
ram:0002be2e  mov r16,r17
ram:0002be30  shr 0x4,r17
ram:0002be32  mov r17,r15
ram:0002be34  zxb r15
ram:0002be36  andi 0x1,r15,r14
ram:0002be3a  cmp r0,r14
ram:0002be3c  setfe r10
ram:0002be40  mov r12,r13
ram:0002be42  movea 0xfe,r0,r18
ram:0002be46  and r18,r13
ram:0002be48  andi 0x1,r10,r12
ram:0002be4c  or r12,r13
ram:0002be4e  mov r13,r12
ram:0002be50  zxb r12
ram:0002be52  movhi 0x104,r0,r11
ram:0002be56  ld.bu 0x5008[r11],r11
ram:0002be5a  mov r11,r10
ram:0002be5c  shl 0x1e,r10
ram:0002be5e  shr 0x1f,r10
ram:0002be60  mov r10,r11
ram:0002be62  st.b r11,0x0[r7]
ram:0002be66  st.b r12,0x0[r6]
ram:0002be6a  mov r6,r11
ram:0002be6c  mov r11,r10
ram:0002be6e  jmp [lp]
*/
