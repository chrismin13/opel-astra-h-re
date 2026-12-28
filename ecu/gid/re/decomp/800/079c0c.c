// FUN_ram_00079c0c @ ram:00079c0c  (24 bytes)

void FUN_ram_00079c0c(undefined4 param_1)

{
  FUN_ram_0008e8f4(param_1,7);
  return;
}


/* ---- disassembly ----
ram:00079c0c  add -0x4,sp
ram:00079c0e  st.w lp,0x0[sp]
ram:00079c12  mov r6,r10
ram:00079c14  mov r10,r6
ram:00079c16  mov 0x7,r7
ram:00079c18  jarl 0x0008e8f4,lp
ram:00079c1c  ld.w 0x0[sp],lp
ram:00079c20  add 0x4,sp
ram:00079c22  jmp [lp]
*/
