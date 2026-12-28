// FUN_ram_0000b47c @ ram:0000b47c  (88 bytes)

void FUN_ram_0000b47c(void)

{
  if ((DAT_ram_010001c4 & 2) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_0000b4d4(1);
  if ((DAT_ram_010001c4 & 2) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:0000b47c  add -0x4,sp
ram:0000b47e  st.w lp,0x0[sp]
ram:0000b482  mov 0x10001c0,r15
ram:0000b488  addi 0x4,r15,r16
ram:0000b48c  ld.w 0x0[r16],r17
ram:0000b490  andi 0x2,r17,r17
ram:0000b494  cmp r0,r17
ram:0000b496  be 0x0000b4a4
ram:0000b498  clr1 0x5,-0xbde[r0]
ram:0000b49c  clr1 0x5,-0xbbe[r0]
ram:0000b4a0  clr1 0x5,-0xbfe[r0]
ram:0000b4a4  LAB_ram_0000b4a4: mov 0x1,r6
ram:0000b4a6  jarl 0x0000b4d4,lp
ram:0000b4aa  mov 0x10001c0,r12
ram:0000b4b0  addi 0x4,r12,r13
ram:0000b4b4  ld.w 0x0[r13],r14
ram:0000b4b8  andi 0x2,r14,r14
ram:0000b4bc  cmp r0,r14
ram:0000b4be  be 0x0000b4cc
ram:0000b4c0  clr1 0x5,-0xbde[r0]
ram:0000b4c4  clr1 0x5,-0xbbe[r0]
ram:0000b4c8  set1 0x5,-0xbfe[r0]
ram:0000b4cc  LAB_ram_0000b4cc: ld.w 0x0[sp],lp
ram:0000b4d0  add 0x4,sp
ram:0000b4d2  jmp [lp]
*/
