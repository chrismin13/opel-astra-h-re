// FUN_ram_00085d80 @ ram:00085d80  (48 bytes)

void FUN_ram_00085d80(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_00028244;
  return;
}


/* ---- disassembly ----
ram:00085d80  add -0x8,sp
ram:00085d82  st.w lp,0x4[sp]
ram:00085d86  st.w r29,0x0[sp]
ram:00085d8a  mov r6,r29
ram:00085d8c  mov r29,r6
ram:00085d8e  jarl 0x0008546a,lp
ram:00085d92  st.b r0,0x18[r29]
ram:00085d96  st.b r0,0x9[r29]
ram:00085d9a  mov 0x28244,r17
ram:00085da0  st.w r17,0x20[r29]
ram:00085da4  ld.w 0x4[sp],lp
ram:00085da8  ld.w 0x0[sp],r29
ram:00085dac  add 0x8,sp
ram:00085dae  jmp [lp]
*/
