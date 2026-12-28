// FUN_ram_0008546a @ ram:0008546a  (20 bytes)

void FUN_ram_0008546a(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


/* ---- disassembly ----
ram:0008546a  st.b r0,0x8[r6]
ram:0008546e  st.h r0,0x10[r6]
ram:00085472  mov 0x1,r17
ram:00085474  st.w r17,0x4[r6]
ram:00085478  st.w r0,0xc[r6]
ram:0008547c  jmp [lp]
*/
