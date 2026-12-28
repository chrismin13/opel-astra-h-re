// FUN_ram_00053e4e @ ram:00053e4e  (20 bytes)

undefined4 FUN_ram_00053e4e(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00053e4e  add -0x4,sp
ram:00053e50  st.w lp,0x0[sp]
ram:00053e54  jarl 0x000684f4,lp
ram:00053e58  ld.w 0x0[sp],lp
ram:00053e5c  mov 0x1,r10
ram:00053e5e  add 0x4,sp
ram:00053e60  jmp [lp]
*/
