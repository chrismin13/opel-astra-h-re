// FUN_ram_00085db0 @ ram:00085db0  (48 bytes)

void FUN_ram_00085db0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_000282f4;
  return;
}


/* ---- disassembly ----
ram:00085db0  add -0x8,sp
ram:00085db2  st.w lp,0x4[sp]
ram:00085db6  st.w r29,0x0[sp]
ram:00085dba  mov r6,r29
ram:00085dbc  mov r29,r6
ram:00085dbe  jarl 0x0008546a,lp
ram:00085dc2  st.b r0,0x18[r29]
ram:00085dc6  st.b r0,0x9[r29]
ram:00085dca  mov 0x282f4,r17
ram:00085dd0  st.w r17,0x20[r29]
ram:00085dd4  ld.w 0x4[sp],lp
ram:00085dd8  ld.w 0x0[sp],r29
ram:00085ddc  add 0x8,sp
ram:00085dde  jmp [lp]
*/
