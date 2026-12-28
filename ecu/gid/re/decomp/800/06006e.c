// FUN_ram_0006006e @ ram:0006006e  (20 bytes)

undefined4 FUN_ram_0006006e(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0006006e  add -0x4,sp
ram:00060070  st.w lp,0x0[sp]
ram:00060074  jarl 0x000684f4,lp
ram:00060078  ld.w 0x0[sp],lp
ram:0006007c  mov 0x1,r10
ram:0006007e  add 0x4,sp
ram:00060080  jmp [lp]
*/
