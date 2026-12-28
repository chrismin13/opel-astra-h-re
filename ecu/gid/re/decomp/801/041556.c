// FUN_ram_00041556 @ ram:00041556  (20 bytes)

void FUN_ram_00041556(void)

{
  FUN_ram_0000f982(1);
  return;
}


/* ---- disassembly ----
ram:00041556  add -0x4,sp
ram:00041558  st.w lp,0x0[sp]
ram:0004155c  mov 0x1,r6
ram:0004155e  jarl 0x0000f982,lp
ram:00041562  ld.w 0x0[sp],lp
ram:00041566  add 0x4,sp
ram:00041568  jmp [lp]
*/
