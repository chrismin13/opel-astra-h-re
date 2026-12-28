// FUN_ram_0005c116 @ ram:0005c116  (20 bytes)

undefined4 FUN_ram_0005c116(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0005c116  add -0x4,sp
ram:0005c118  st.w lp,0x0[sp]
ram:0005c11c  jarl 0x0006852e,lp
ram:0005c120  ld.w 0x0[sp],lp
ram:0005c124  mov 0x1,r10
ram:0005c126  add 0x4,sp
ram:0005c128  jmp [lp]
*/
