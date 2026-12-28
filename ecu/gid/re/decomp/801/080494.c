// FUN_ram_00080494 @ ram:00080494  (54 bytes)

void FUN_ram_00080494(int param_1)

{
  FUN_ram_0008c01c(param_1 + 0x2ec,6);
  FUN_ram_0008c01c(param_1 + 0x400,7);
  FUN_ram_0008c01c(param_1 + 0x514,8);
  return;
}


/* ---- disassembly ----
ram:00080494  add -0x8,sp
ram:00080496  st.w lp,0x4[sp]
ram:0008049a  st.w r29,0x0[sp]
ram:0008049e  mov r6,r29
ram:000804a0  movea 0x2ec,r29,r6
ram:000804a4  mov 0x6,r7
ram:000804a6  jarl 0x0008c01c,lp
ram:000804aa  movea 0x400,r29,r6
ram:000804ae  mov 0x7,r7
ram:000804b0  jarl 0x0008c01c,lp
ram:000804b4  movea 0x514,r29,r6
ram:000804b8  mov 0x8,r7
ram:000804ba  jarl 0x0008c01c,lp
ram:000804be  ld.w 0x4[sp],lp
ram:000804c2  ld.w 0x0[sp],r29
ram:000804c6  add 0x8,sp
ram:000804c8  jmp [lp]
*/
