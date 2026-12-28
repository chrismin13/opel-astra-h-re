// FUN_ram_00016cda @ ram:00016cda  (78 bytes)

undefined4 FUN_ram_00016cda(void)

{
  if (((DAT_ram_010462bb & 0xc) != 0) &&
     (-(((int)DAT_ram_01045958 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x1c) >> 0x1f))) {
    DAT_ram_0104630e = DAT_ram_0104630e | 4;
  }
  return 1;
}


/* ---- disassembly ----
ram:00016cda  mov 0x10462ba,r16
ram:00016ce0  addi 0x1,r16,r17
ram:00016ce4  ld.bu 0x0[r17],r14
ram:00016ce8  andi 0xc,r14,r15
ram:00016cec  cmp r0,r15
ram:00016cee  be 0x00016d22
ram:00016cf0  movhi 0x104,r0,r13
ram:00016cf4  ld.b 0x5958[r13],r13
ram:00016cf8  shl 0x1c,r13
ram:00016cfa  shr 0x1f,r13
ram:00016cfc  mov 0x1045768,r11
ram:00016d02  addi 0x20,r11,r12
ram:00016d06  ld.b 0x8[r12],r10
ram:00016d0a  shl 0x1c,r10
ram:00016d0c  shr 0x1f,r10
ram:00016d0e  cmp r10,r13
ram:00016d10  be 0x00016d22
ram:00016d12  mov 0x10462f9,r16
ram:00016d18  addi 0x15,r16,r17
ram:00016d1c  mov r17,r15
ram:00016d1e  set1 0x2,0x0[r15]
ram:00016d22  LAB_ram_00016d22: mov 0x1,r11
ram:00016d24  mov r11,r10
ram:00016d26  jmp [lp]
*/
