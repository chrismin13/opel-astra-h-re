// FUN_ram_000623ec @ ram:000623ec  (20 bytes)

undefined4 FUN_ram_000623ec(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:000623ec  add -0x4,sp
ram:000623ee  st.w lp,0x0[sp]
ram:000623f2  jarl 0x0006852e,lp
ram:000623f6  ld.w 0x0[sp],lp
ram:000623fa  mov 0x1,r10
ram:000623fc  add 0x4,sp
ram:000623fe  jmp [lp]
*/
