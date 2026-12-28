// FUN_ram_000870e8 @ ram:000870e8  (34 bytes)

void FUN_ram_000870e8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000870e8  add -0x4,sp
ram:000870ea  st.w lp,0x0[sp]
ram:000870ee  mov r6,r10
ram:000870f0  cmp r0,r10
ram:000870f2  be 0x00087102
ram:000870f4  andi 0x1,r7,r17
ram:000870f8  cmp r0,r17
ram:000870fa  be 0x00087102
ram:000870fc  mov r10,r6
ram:000870fe  jarl 0x000b62e8,lp
ram:00087102  LAB_ram_00087102: ld.w 0x0[sp],lp
ram:00087106  add 0x4,sp
ram:00087108  jmp [lp]
*/
