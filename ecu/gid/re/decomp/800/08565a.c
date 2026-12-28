// FUN_ram_0008565a @ ram:0008565a  (48 bytes)

void FUN_ram_0008565a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b538;
  return;
}


/* ---- disassembly ----
ram:0008565a  add -0x8,sp
ram:0008565c  st.w lp,0x4[sp]
ram:00085660  st.w r29,0x0[sp]
ram:00085664  mov r6,r29
ram:00085666  mov r29,r6
ram:00085668  jarl 0x00084aa4,lp
ram:0008566c  st.b r0,0x18[r29]
ram:00085670  st.b r0,0x9[r29]
ram:00085674  mov 0x2b538,r17
ram:0008567a  st.w r17,0x20[r29]
ram:0008567e  ld.w 0x4[sp],lp
ram:00085682  ld.w 0x0[sp],r29
ram:00085686  add 0x8,sp
ram:00085688  jmp [lp]
*/
