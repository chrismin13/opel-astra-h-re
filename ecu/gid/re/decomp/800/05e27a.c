// FUN_ram_0005e27a @ ram:0005e27a  (20 bytes)

undefined4 FUN_ram_0005e27a(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0005e27a  add -0x4,sp
ram:0005e27c  st.w lp,0x0[sp]
ram:0005e280  jarl 0x000684f4,lp
ram:0005e284  ld.w 0x0[sp],lp
ram:0005e288  mov 0x1,r10
ram:0005e28a  add 0x4,sp
ram:0005e28c  jmp [lp]
*/
