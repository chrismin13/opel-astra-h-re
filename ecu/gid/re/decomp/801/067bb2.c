// FUN_ram_00067bb2 @ ram:00067bb2  (20 bytes)

undefined4 FUN_ram_00067bb2(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00067bb2  add -0x4,sp
ram:00067bb4  st.w lp,0x0[sp]
ram:00067bb8  jarl 0x0006852e,lp
ram:00067bbc  ld.w 0x0[sp],lp
ram:00067bc0  mov 0x1,r10
ram:00067bc2  add 0x4,sp
ram:00067bc4  jmp [lp]
*/
