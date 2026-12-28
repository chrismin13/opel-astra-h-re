// FUN_ram_0005e2a0 @ ram:0005e2a0  (20 bytes)

undefined4 FUN_ram_0005e2a0(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0005e2a0  add -0x4,sp
ram:0005e2a2  st.w lp,0x0[sp]
ram:0005e2a6  jarl 0x0006852e,lp
ram:0005e2aa  ld.w 0x0[sp],lp
ram:0005e2ae  mov 0x1,r10
ram:0005e2b0  add 0x4,sp
ram:0005e2b2  jmp [lp]
*/
