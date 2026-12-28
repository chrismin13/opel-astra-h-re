// FUN_ram_0006627e @ ram:0006627e  (20 bytes)

undefined4 FUN_ram_0006627e(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0006627e  add -0x4,sp
ram:00066280  st.w lp,0x0[sp]
ram:00066284  jarl 0x0006852e,lp
ram:00066288  ld.w 0x0[sp],lp
ram:0006628c  mov 0x1,r10
ram:0006628e  add 0x4,sp
ram:00066290  jmp [lp]
*/
