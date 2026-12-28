// FUN_ram_00084b40 @ ram:00084b40  (24 bytes)

void FUN_ram_00084b40(undefined4 param_1)

{
  FUN_ram_0008f2ba(param_1,1);
  return;
}


/* ---- disassembly ----
ram:00084b40  add -0x4,sp
ram:00084b42  st.w lp,0x0[sp]
ram:00084b46  mov r6,r10
ram:00084b48  mov r10,r6
ram:00084b4a  mov 0x1,r7
ram:00084b4c  jarl 0x0008f2ba,lp
ram:00084b50  ld.w 0x0[sp],lp
ram:00084b54  add 0x4,sp
ram:00084b56  jmp [lp]
*/
