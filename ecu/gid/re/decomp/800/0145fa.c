// FUN_ram_000145fa @ ram:000145fa  (20 bytes)

void FUN_ram_000145fa(void)

{
  FUN_ram_000108a8(0);
  return;
}


/* ---- disassembly ----
ram:000145fa  add -0x4,sp
ram:000145fc  st.w lp,0x0[sp]
ram:00014600  mov 0x0,r6
ram:00014602  jarl 0x000108a8,lp
ram:00014606  ld.w 0x0[sp],lp
ram:0001460a  add 0x4,sp
ram:0001460c  jmp [lp]
*/
