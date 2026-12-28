// FUN_ram_00080438 @ ram:00080438  (24 bytes)

void FUN_ram_00080438(undefined4 param_1)

{
  FUN_ram_0008f2ba(param_1,7);
  return;
}


/* ---- disassembly ----
ram:00080438  add -0x4,sp
ram:0008043a  st.w lp,0x0[sp]
ram:0008043e  mov r6,r10
ram:00080440  mov r10,r6
ram:00080442  mov 0x7,r7
ram:00080444  jarl 0x0008f2ba,lp
ram:00080448  ld.w 0x0[sp],lp
ram:0008044c  add 0x4,sp
ram:0008044e  jmp [lp]
*/
