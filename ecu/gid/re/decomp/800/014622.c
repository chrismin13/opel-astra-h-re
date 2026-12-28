// FUN_ram_00014622 @ ram:00014622  (28 bytes)

void FUN_ram_00014622(void)

{
  FUN_ram_00010362(0);
  FUN_ram_0001159c(0,0);
  return;
}


/* ---- disassembly ----
ram:00014622  add -0x4,sp
ram:00014624  st.w lp,0x0[sp]
ram:00014628  mov 0x0,r6
ram:0001462a  jarl 0x00010362,lp
ram:0001462e  mov 0x0,r6
ram:00014630  mov 0x0,r7
ram:00014632  jarl 0x0001159c,lp
ram:00014636  ld.w 0x0[sp],lp
ram:0001463a  add 0x4,sp
ram:0001463c  jmp [lp]
*/
