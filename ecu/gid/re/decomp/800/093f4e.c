// FUN_ram_00093f4e @ ram:00093f4e  (32 bytes)

void FUN_ram_00093f4e(int param_1)

{
  *(int *)(param_1 + 8) = param_1 + 0xc80;
  FuMain_select_tab(param_1,1);
  return;
}


/* ---- disassembly ----
ram:00093f4e  add -0x4,sp
ram:00093f50  st.w lp,0x0[sp]
ram:00093f54  mov r6,r10
ram:00093f56  movea 0xc80,r10,r17
ram:00093f5a  st.w r17,0x8[r10]
ram:00093f5e  mov r10,r6
ram:00093f60  mov 0x1,r7
ram:00093f62  jarl 0x0009466a,lp
ram:00093f66  ld.w 0x0[sp],lp
ram:00093f6a  add 0x4,sp
ram:00093f6c  jmp [lp]
*/
