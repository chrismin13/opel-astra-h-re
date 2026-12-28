// FUN_ram_0007a876 @ ram:0007a876  (24 bytes)

void FUN_ram_0007a876(undefined4 param_1)

{
  FUN_ram_0008f2ba(param_1,0);
  return;
}


/* ---- disassembly ----
ram:0007a876  add -0x4,sp
ram:0007a878  st.w lp,0x0[sp]
ram:0007a87c  mov r6,r10
ram:0007a87e  mov r10,r6
ram:0007a880  mov 0x0,r7
ram:0007a882  jarl 0x0008f2ba,lp
ram:0007a886  ld.w 0x0[sp],lp
ram:0007a88a  add 0x4,sp
ram:0007a88c  jmp [lp]
*/
