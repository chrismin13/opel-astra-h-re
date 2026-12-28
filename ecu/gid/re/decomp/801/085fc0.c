// FUN_ram_00085fc0 @ ram:00085fc0  (48 bytes)

void FUN_ram_00085fc0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bea8;
  return;
}


/* ---- disassembly ----
ram:00085fc0  add -0x8,sp
ram:00085fc2  st.w lp,0x4[sp]
ram:00085fc6  st.w r29,0x0[sp]
ram:00085fca  mov r6,r29
ram:00085fcc  mov r29,r6
ram:00085fce  jarl 0x0008546a,lp
ram:00085fd2  st.b r0,0x18[r29]
ram:00085fd6  st.b r0,0x9[r29]
ram:00085fda  mov 0x2bea8,r17
ram:00085fe0  st.w r17,0x20[r29]
ram:00085fe4  ld.w 0x4[sp],lp
ram:00085fe8  ld.w 0x0[sp],r29
ram:00085fec  add 0x8,sp
ram:00085fee  jmp [lp]
*/
