// FUN_ram_000600bc @ ram:000600bc  (20 bytes)

undefined4 FUN_ram_000600bc(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:000600bc  add -0x4,sp
ram:000600be  st.w lp,0x0[sp]
ram:000600c2  jarl 0x0006852e,lp
ram:000600c6  ld.w 0x0[sp],lp
ram:000600ca  mov 0x1,r10
ram:000600cc  add 0x4,sp
ram:000600ce  jmp [lp]
*/
