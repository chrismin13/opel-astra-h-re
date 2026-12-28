// FUN_ram_00060082 @ ram:00060082  (20 bytes)

undefined4 FUN_ram_00060082(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00060082  add -0x4,sp
ram:00060084  st.w lp,0x0[sp]
ram:00060088  jarl 0x000684f4,lp
ram:0006008c  ld.w 0x0[sp],lp
ram:00060090  mov 0x1,r10
ram:00060092  add 0x4,sp
ram:00060094  jmp [lp]
*/
