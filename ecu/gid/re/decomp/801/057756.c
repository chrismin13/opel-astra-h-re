// FUN_ram_00057756 @ ram:00057756  (20 bytes)

undefined4 FUN_ram_00057756(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00057756  add -0x4,sp
ram:00057758  st.w lp,0x0[sp]
ram:0005775c  jarl 0x0006852e,lp
ram:00057760  ld.w 0x0[sp],lp
ram:00057764  mov 0x1,r10
ram:00057766  add 0x4,sp
ram:00057768  jmp [lp]
*/
