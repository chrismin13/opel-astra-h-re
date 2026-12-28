// FUN_ram_00053e62 @ ram:00053e62  (20 bytes)

undefined4 FUN_ram_00053e62(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00053e62  add -0x4,sp
ram:00053e64  st.w lp,0x0[sp]
ram:00053e68  jarl 0x000684f4,lp
ram:00053e6c  ld.w 0x0[sp],lp
ram:00053e70  mov 0x1,r10
ram:00053e72  add 0x4,sp
ram:00053e74  jmp [lp]
*/
