// FUN_ram_00060178 @ ram:00060178  (20 bytes)

undefined4 FUN_ram_00060178(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00060178  add -0x4,sp
ram:0006017a  st.w lp,0x0[sp]
ram:0006017e  jarl 0x0006852e,lp
ram:00060182  ld.w 0x0[sp],lp
ram:00060186  mov 0x1,r10
ram:00060188  add 0x4,sp
ram:0006018a  jmp [lp]
*/
