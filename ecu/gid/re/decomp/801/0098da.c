// FUN_ram_000098da @ ram:000098da  (70 bytes)

void FUN_ram_000098da(void)

{
  if ((DAT_ram_010001c4 & 0x8000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if ((DAT_ram_010001c4 & 0x8000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:000098da  mov 0x10001c0,r15
ram:000098e0  addi 0x4,r15,r16
ram:000098e4  ld.w 0x0[r16],r17
ram:000098e8  andi 0x8000,r17,r17
ram:000098ec  cmp r0,r17
ram:000098ee  be 0x000098fc
ram:000098f0  clr1 0x5,-0xbde[r0]
ram:000098f4  clr1 0x5,-0xbbe[r0]
ram:000098f8  clr1 0x5,-0xbfe[r0]
ram:000098fc  LAB_ram_000098fc: mov 0x10001c0,r12
ram:00009902  addi 0x4,r12,r13
ram:00009906  ld.w 0x0[r13],r14
ram:0000990a  andi 0x8000,r14,r14
ram:0000990e  cmp r0,r14
ram:00009910  be 0x0000991e
ram:00009912  clr1 0x5,-0xbde[r0]
ram:00009916  clr1 0x5,-0xbbe[r0]
ram:0000991a  set1 0x5,-0xbfe[r0]
ram:0000991e  LAB_ram_0000991e: jmp [lp]
*/
