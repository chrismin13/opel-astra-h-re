// FUN_ram_000600a8 @ ram:000600a8  (20 bytes)

undefined4 FUN_ram_000600a8(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:000600a8  add -0x4,sp
ram:000600aa  st.w lp,0x0[sp]
ram:000600ae  jarl 0x0006852e,lp
ram:000600b2  ld.w 0x0[sp],lp
ram:000600b6  mov 0x1,r10
ram:000600b8  add 0x4,sp
ram:000600ba  jmp [lp]
*/
