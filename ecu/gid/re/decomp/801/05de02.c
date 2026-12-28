// FUN_ram_0005de02 @ ram:0005de02  (20 bytes)

undefined4 FUN_ram_0005de02(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0005de02  add -0x4,sp
ram:0005de04  st.w lp,0x0[sp]
ram:0005de08  jarl 0x0006852e,lp
ram:0005de0c  ld.w 0x0[sp],lp
ram:0005de10  mov 0x1,r10
ram:0005de12  add 0x4,sp
ram:0005de14  jmp [lp]
*/
