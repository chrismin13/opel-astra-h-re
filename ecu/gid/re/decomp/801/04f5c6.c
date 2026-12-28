// FUN_ram_0004f5c6 @ ram:0004f5c6  (20 bytes)

undefined4 FUN_ram_0004f5c6(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0004f5c6  add -0x4,sp
ram:0004f5c8  st.w lp,0x0[sp]
ram:0004f5cc  jarl 0x0006852e,lp
ram:0004f5d0  ld.w 0x0[sp],lp
ram:0004f5d4  mov 0x1,r10
ram:0004f5d6  add 0x4,sp
ram:0004f5d8  jmp [lp]
*/
