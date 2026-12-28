// FUN_ram_00086260 @ ram:00086260  (48 bytes)

void FUN_ram_00086260(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c348;
  return;
}


/* ---- disassembly ----
ram:00086260  add -0x8,sp
ram:00086262  st.w lp,0x4[sp]
ram:00086266  st.w r29,0x0[sp]
ram:0008626a  mov r6,r29
ram:0008626c  mov r29,r6
ram:0008626e  jarl 0x0008546a,lp
ram:00086272  st.b r0,0x18[r29]
ram:00086276  st.b r0,0x9[r29]
ram:0008627a  mov 0x2c348,r17
ram:00086280  st.w r17,0x20[r29]
ram:00086284  ld.w 0x4[sp],lp
ram:00086288  ld.w 0x0[sp],r29
ram:0008628c  add 0x8,sp
ram:0008628e  jmp [lp]
*/
