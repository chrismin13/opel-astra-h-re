// FUN_ram_0008544a @ ram:0008544a  (48 bytes)

void FUN_ram_0008544a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b220;
  return;
}


/* ---- disassembly ----
ram:0008544a  add -0x8,sp
ram:0008544c  st.w lp,0x4[sp]
ram:00085450  st.w r29,0x0[sp]
ram:00085454  mov r6,r29
ram:00085456  mov r29,r6
ram:00085458  jarl 0x00084aa4,lp
ram:0008545c  st.b r0,0x18[r29]
ram:00085460  st.b r0,0x9[r29]
ram:00085464  mov 0x2b220,r17
ram:0008546a  st.w r17,0x20[r29]
ram:0008546e  ld.w 0x4[sp],lp
ram:00085472  ld.w 0x0[sp],r29
ram:00085476  add 0x8,sp
ram:00085478  jmp [lp]
*/
