// FUN_ram_00063ffc @ ram:00063ffc  (34 bytes)

void FUN_ram_00063ffc(void)

{
  FUN_ram_00063f1c(&DAT_ram_01028f88);
  FUN_ram_000b57d8(&DAT_ram_01000460);
  return;
}


/* ---- disassembly ----
ram:00063ffc  add -0x4,sp
ram:00063ffe  st.w lp,0x0[sp]
ram:00064002  mov 0x1028f88,r6
ram:00064008  jarl 0x00063f1c,lp
ram:0006400c  mov 0x1000460,r6
ram:00064012  jarl 0x000b57d8,lp
ram:00064016  ld.w 0x0[sp],lp
ram:0006401a  add 0x4,sp
ram:0006401c  jmp [lp]
*/
