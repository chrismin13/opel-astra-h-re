// FUN_ram_0006239e @ ram:0006239e  (20 bytes)

undefined4 FUN_ram_0006239e(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0006239e  add -0x4,sp
ram:000623a0  st.w lp,0x0[sp]
ram:000623a4  jarl 0x000684f4,lp
ram:000623a8  ld.w 0x0[sp],lp
ram:000623ac  mov 0x1,r10
ram:000623ae  add 0x4,sp
ram:000623b0  jmp [lp]
*/
