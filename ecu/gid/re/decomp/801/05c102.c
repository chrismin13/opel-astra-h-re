// FUN_ram_0005c102 @ ram:0005c102  (20 bytes)

undefined4 FUN_ram_0005c102(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0005c102  add -0x4,sp
ram:0005c104  st.w lp,0x0[sp]
ram:0005c108  jarl 0x0006852e,lp
ram:0005c10c  ld.w 0x0[sp],lp
ram:0005c110  mov 0x1,r10
ram:0005c112  add 0x4,sp
ram:0005c114  jmp [lp]
*/
