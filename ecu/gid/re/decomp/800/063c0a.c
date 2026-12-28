// FUN_ram_00063c0a @ ram:00063c0a  (20 bytes)

undefined4 FUN_ram_00063c0a(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00063c0a  add -0x4,sp
ram:00063c0c  st.w lp,0x0[sp]
ram:00063c10  jarl 0x000684f4,lp
ram:00063c14  ld.w 0x0[sp],lp
ram:00063c18  mov 0x1,r10
ram:00063c1a  add 0x4,sp
ram:00063c1c  jmp [lp]
*/
