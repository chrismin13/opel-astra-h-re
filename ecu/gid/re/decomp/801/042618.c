// FUN_ram_00042618 @ ram:00042618  (18 bytes)

void FUN_ram_00042618(void)

{
  FUN_ram_0001ec34();
  return;
}


/* ---- disassembly ----
ram:00042618  add -0x4,sp
ram:0004261a  st.w lp,0x0[sp]
ram:0004261e  jarl 0x0001ec34,lp
ram:00042622  ld.w 0x0[sp],lp
ram:00042626  add 0x4,sp
ram:00042628  jmp [lp]
*/
