// FUN_ram_00038616 @ ram:00038616  (30 bytes)

void FUN_ram_00038616(undefined4 param_1,int param_2,int *param_3)

{
  param_3[1] = *(int *)(param_2 + 4);
  *param_3 = param_2;
  *(int **)(*param_3 + 4) = param_3;
  *(int **)param_3[1] = param_3;
  return;
}


/* ---- disassembly ----
ram:00038616  ld.w 0x4[r7],r17
ram:0003861a  st.w r17,0x4[r8]
ram:0003861e  st.w r7,0x0[r8]
ram:00038622  ld.w 0x0[r8],r16
ram:00038626  st.w r8,0x4[r16]
ram:0003862a  ld.w 0x4[r8],r15
ram:0003862e  st.w r8,0x0[r15]
ram:00038632  jmp [lp]
*/
