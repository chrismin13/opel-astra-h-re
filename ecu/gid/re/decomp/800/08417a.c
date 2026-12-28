// FUN_ram_0008417a @ ram:0008417a  (24 bytes)

void FUN_ram_0008417a(undefined4 param_1)

{
  FUN_ram_0008e8f4(param_1,1);
  return;
}


/* ---- disassembly ----
ram:0008417a  add -0x4,sp
ram:0008417c  st.w lp,0x0[sp]
ram:00084180  mov r6,r10
ram:00084182  mov r10,r6
ram:00084184  mov 0x1,r7
ram:00084186  jarl 0x0008e8f4,lp
ram:0008418a  ld.w 0x0[sp],lp
ram:0008418e  add 0x4,sp
ram:00084190  jmp [lp]
*/
