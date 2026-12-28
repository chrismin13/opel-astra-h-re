// FUN_ram_0003da42 @ ram:0003da42  (42 bytes)

void FUN_ram_0003da42(int param_1)

{
  FUN_ram_00038fe2(param_1 + 0x338);
  FUN_ram_0003dccc(param_1 + 0x360,1);
  return;
}


/* ---- disassembly ----
ram:0003da42  add -0x8,sp
ram:0003da44  st.w lp,0x4[sp]
ram:0003da48  st.w r29,0x0[sp]
ram:0003da4c  mov r6,r29
ram:0003da4e  movea 0x338,r29,r6
ram:0003da52  jarl 0x00038fe2,lp
ram:0003da56  movea 0x360,r29,r6
ram:0003da5a  mov 0x1,r7
ram:0003da5c  jarl 0x0003dccc,lp
ram:0003da60  ld.w 0x4[sp],lp
ram:0003da64  ld.w 0x0[sp],r29
ram:0003da68  add 0x8,sp
ram:0003da6a  jmp [lp]
*/
