// FUN_ram_00084aa4 @ ram:00084aa4  (20 bytes)

void FUN_ram_00084aa4(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


/* ---- disassembly ----
ram:00084aa4  st.b r0,0x8[r6]
ram:00084aa8  st.h r0,0x10[r6]
ram:00084aac  mov 0x1,r17
ram:00084aae  st.w r17,0x4[r6]
ram:00084ab2  st.w r0,0xc[r6]
ram:00084ab6  jmp [lp]
*/
