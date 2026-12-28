// FUN_ram_00009894 @ ram:00009894  (70 bytes)

void FUN_ram_00009894(void)

{
  if ((DAT_ram_010001c4 & 0x4000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if ((DAT_ram_010001c4 & 0x4000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:00009894  mov 0x10001c0,r15
ram:0000989a  addi 0x4,r15,r16
ram:0000989e  ld.w 0x0[r16],r17
ram:000098a2  andi 0x4000,r17,r17
ram:000098a6  cmp r0,r17
ram:000098a8  be 0x000098b6
ram:000098aa  clr1 0x5,-0xbde[r0]
ram:000098ae  clr1 0x5,-0xbbe[r0]
ram:000098b2  clr1 0x5,-0xbfe[r0]
ram:000098b6  LAB_ram_000098b6: mov 0x10001c0,r12
ram:000098bc  addi 0x4,r12,r13
ram:000098c0  ld.w 0x0[r13],r14
ram:000098c4  andi 0x4000,r14,r14
ram:000098c8  cmp r0,r14
ram:000098ca  be 0x000098d8
ram:000098cc  clr1 0x5,-0xbde[r0]
ram:000098d0  clr1 0x5,-0xbbe[r0]
ram:000098d4  set1 0x5,-0xbfe[r0]
ram:000098d8  LAB_ram_000098d8: jmp [lp]
*/
