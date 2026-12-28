// FUN_ram_00094914 @ ram:00094914  (32 bytes)

void FUN_ram_00094914(int param_1)

{
  *(int *)(param_1 + 8) = param_1 + 0xc80;
  FuMain_select_tab(param_1,1);
  return;
}


/* ---- disassembly ----
ram:00094914  add -0x4,sp
ram:00094916  st.w lp,0x0[sp]
ram:0009491a  mov r6,r10
ram:0009491c  movea 0xc80,r10,r17
ram:00094920  st.w r17,0x8[r10]
ram:00094924  mov r10,r6
ram:00094926  mov 0x1,r7
ram:00094928  jarl 0x00095030,lp
ram:0009492c  ld.w 0x0[sp],lp
ram:00094930  add 0x4,sp
ram:00094932  jmp [lp]
*/
