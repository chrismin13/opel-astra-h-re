// FUN_ram_000b8280 @ ram:000b8280  (42 bytes)

void FUN_ram_000b8280(void)

{
  FUN_ram_000b7344(0,0);
  FUN_ram_000b81ea(0xfffff001,0xfffff001,0xfff,0xfff);
  return;
}


/* ---- disassembly ----
ram:000b8280  add -0x4,sp
ram:000b8282  st.w lp,0x0[sp]
ram:000b8286  mov 0x0,r6
ram:000b8288  mov 0x0,r7
ram:000b828a  jarl 0x000b7344,lp
ram:000b828e  movea -0xfff,r0,r6
ram:000b8292  movea -0xfff,r0,r7
ram:000b8296  movea 0xfff,r0,r8
ram:000b829a  movea 0xfff,r0,r9
ram:000b829e  jarl 0x000b81ea,lp
ram:000b82a2  ld.w 0x0[sp],lp
ram:000b82a6  add 0x4,sp
ram:000b82a8  jmp [lp]
*/
