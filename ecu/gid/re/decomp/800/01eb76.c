// FUN_ram_0001eb76 @ ram:0001eb76  (20 bytes)

void FUN_ram_0001eb76(void)

{
  FUN_ram_0001fa3a(1);
  return;
}


/* ---- disassembly ----
ram:0001eb76  add -0x4,sp
ram:0001eb78  st.w lp,0x0[sp]
ram:0001eb7c  mov 0x1,r6
ram:0001eb7e  jarl 0x0001fa3a,lp
ram:0001eb82  ld.w 0x0[sp],lp
ram:0001eb86  add 0x4,sp
ram:0001eb88  jmp [lp]
*/
