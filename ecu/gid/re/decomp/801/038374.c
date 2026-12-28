// FUN_ram_00038374 @ ram:00038374  (30 bytes)

void FUN_ram_00038374(undefined4 param_1,int param_2,int *param_3)

{
  param_3[1] = *(int *)(param_2 + 4);
  *param_3 = param_2;
  *(int **)(*param_3 + 4) = param_3;
  *(int **)param_3[1] = param_3;
  return;
}


/* ---- disassembly ----
ram:00038374  ld.w 0x4[r7],r17
ram:00038378  st.w r17,0x4[r8]
ram:0003837c  st.w r7,0x0[r8]
ram:00038380  ld.w 0x0[r8],r16
ram:00038384  st.w r8,0x4[r16]
ram:00038388  ld.w 0x4[r8],r15
ram:0003838c  st.w r8,0x0[r15]
ram:00038390  jmp [lp]
*/
