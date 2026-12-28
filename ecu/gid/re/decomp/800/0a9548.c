// FUN_ram_000a9548 @ ram:000a9548  (40 bytes)

void FUN_ram_000a9548(int param_1)

{
  if (param_1 == 1) {
    FUN_ram_00038422(&DAT_ram_0107156c);
  }
  else {
    FUN_ram_00038422(&DAT_ram_0107155c);
  }
  return;
}


/* ---- disassembly ----
ram:000a9548  add -0x4,sp
ram:000a954a  st.w lp,0x0[sp]
ram:000a954e  cmp 0x1,r6
ram:000a9550  bne 0x000a955e
ram:000a9552  mov 0x107156c,r6
ram:000a9558  jarl 0x00038422,lp
ram:000a955c  br 0x000a9568
ram:000a955e  LAB_ram_000a955e: mov 0x107155c,r6
ram:000a9564  jarl 0x00038422,lp
ram:000a9568  LAB_ram_000a9568: ld.w 0x0[sp],lp
ram:000a956c  add 0x4,sp
ram:000a956e  jmp [lp]
*/
