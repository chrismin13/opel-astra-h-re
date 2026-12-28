// FUN_ram_00009986 @ ram:00009986  (106 bytes)

void FUN_ram_00009986(void)

{
  FUN_ram_0003b796();
  if ((DAT_ram_010001c4 & 0x20000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_0003c1da(0x80);
  FUN_ram_0006eb82();
  if ((DAT_ram_010001c4 & 0x20000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  FUN_ram_0003b7a8();
  return;
}


/* ---- disassembly ----
ram:00009986  add -0x4,sp
ram:00009988  st.w lp,0x0[sp]
ram:0000998c  jarl 0x0003b796,lp
ram:00009990  mov 0x10001c0,r15
ram:00009996  addi 0x4,r15,r16
ram:0000999a  ld.w 0x0[r16],r17
ram:0000999e  movhi 0x2,r0,r14
ram:000099a2  and r14,r17
ram:000099a4  cmp r0,r17
ram:000099a6  be 0x000099b4
ram:000099a8  clr1 0x5,-0xbde[r0]
ram:000099ac  clr1 0x5,-0xbbe[r0]
ram:000099b0  clr1 0x5,-0xbfe[r0]
ram:000099b4  LAB_ram_000099b4: movea 0x80,r0,r6
ram:000099b8  jarl 0x0003c1da,lp
ram:000099bc  jarl 0x0006eb82,lp
ram:000099c0  mov 0x10001c0,r11
ram:000099c6  addi 0x4,r11,r12
ram:000099ca  ld.w 0x0[r12],r13
ram:000099ce  movhi 0x2,r0,r10
ram:000099d2  and r10,r13
ram:000099d4  cmp r0,r13
ram:000099d6  be 0x000099e4
ram:000099d8  clr1 0x5,-0xbde[r0]
ram:000099dc  clr1 0x5,-0xbbe[r0]
ram:000099e0  set1 0x5,-0xbfe[r0]
ram:000099e4  LAB_ram_000099e4: jarl 0x0003b7a8,lp
ram:000099e8  ld.w 0x0[sp],lp
ram:000099ec  add 0x4,sp
ram:000099ee  jmp [lp]
*/
