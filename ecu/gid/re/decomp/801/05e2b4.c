// FUN_ram_0005e2b4 @ ram:0005e2b4  (20 bytes)

undefined4 FUN_ram_0005e2b4(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0005e2b4  add -0x4,sp
ram:0005e2b6  st.w lp,0x0[sp]
ram:0005e2ba  jarl 0x0006852e,lp
ram:0005e2be  ld.w 0x0[sp],lp
ram:0005e2c2  mov 0x1,r10
ram:0005e2c4  add 0x4,sp
ram:0005e2c6  jmp [lp]
*/
