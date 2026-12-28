// FUN_ram_000b6148 @ ram:000b6148  (30 bytes)

void FUN_ram_000b6148(void)

{
  FUN_ram_000b6290(6);
  return;
}


/* ---- disassembly ----
ram:000b6148  add -0x8,sp
ram:000b614a  st.w lp,0x4[sp]
ram:000b614e  st.w r28,0x0[sp]
ram:000b6152  mov sp,r28
ram:000b6154  mov 0x6,r6
ram:000b6156  jarl 0x000b6290,lp
ram:000b615a  ld.w 0x4[sp],lp
ram:000b615e  ld.w 0x0[sp],r28
ram:000b6162  add 0x8,sp
ram:000b6164  jmp [lp]
*/
