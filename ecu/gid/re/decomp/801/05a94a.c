// FUN_ram_0005a94a @ ram:0005a94a  (20 bytes)

undefined4 FUN_ram_0005a94a(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0005a94a  add -0x4,sp
ram:0005a94c  st.w lp,0x0[sp]
ram:0005a950  jarl 0x0006852e,lp
ram:0005a954  ld.w 0x0[sp],lp
ram:0005a958  mov 0x1,r10
ram:0005a95a  add 0x4,sp
ram:0005a95c  jmp [lp]
*/
