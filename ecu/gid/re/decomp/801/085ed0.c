// FUN_ram_00085ed0 @ ram:00085ed0  (48 bytes)

void FUN_ram_00085ed0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bc5a;
  return;
}


/* ---- disassembly ----
ram:00085ed0  add -0x8,sp
ram:00085ed2  st.w lp,0x4[sp]
ram:00085ed6  st.w r29,0x0[sp]
ram:00085eda  mov r6,r29
ram:00085edc  mov r29,r6
ram:00085ede  jarl 0x0008546a,lp
ram:00085ee2  st.b r0,0x18[r29]
ram:00085ee6  st.b r0,0x9[r29]
ram:00085eea  mov 0x2bc5a,r17
ram:00085ef0  st.w r17,0x20[r29]
ram:00085ef4  ld.w 0x4[sp],lp
ram:00085ef8  ld.w 0x0[sp],r29
ram:00085efc  add 0x8,sp
ram:00085efe  jmp [lp]
*/
