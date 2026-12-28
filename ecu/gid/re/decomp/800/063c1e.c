// FUN_ram_00063c1e @ ram:00063c1e  (20 bytes)

undefined4 FUN_ram_00063c1e(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00063c1e  add -0x4,sp
ram:00063c20  st.w lp,0x0[sp]
ram:00063c24  jarl 0x000684f4,lp
ram:00063c28  ld.w 0x0[sp],lp
ram:00063c2c  mov 0x1,r10
ram:00063c2e  add 0x4,sp
ram:00063c30  jmp [lp]
*/
