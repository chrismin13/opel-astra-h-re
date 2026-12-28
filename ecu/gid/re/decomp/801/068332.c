// FUN_ram_00068332 @ ram:00068332  (20 bytes)

undefined4 FUN_ram_00068332(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00068332  add -0x4,sp
ram:00068334  st.w lp,0x0[sp]
ram:00068338  jarl 0x0006852e,lp
ram:0006833c  ld.w 0x0[sp],lp
ram:00068340  mov 0x1,r10
ram:00068342  add 0x4,sp
ram:00068344  jmp [lp]
*/
