// FUN_ram_00058b0a @ ram:00058b0a  (20 bytes)

undefined4 FUN_ram_00058b0a(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00058b0a  add -0x4,sp
ram:00058b0c  st.w lp,0x0[sp]
ram:00058b10  jarl 0x0006852e,lp
ram:00058b14  ld.w 0x0[sp],lp
ram:00058b18  mov 0x1,r10
ram:00058b1a  add 0x4,sp
ram:00058b1c  jmp [lp]
*/
