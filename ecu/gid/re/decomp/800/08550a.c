// FUN_ram_0008550a @ ram:0008550a  (48 bytes)

void FUN_ram_0008550a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bc22;
  return;
}


/* ---- disassembly ----
ram:0008550a  add -0x8,sp
ram:0008550c  st.w lp,0x4[sp]
ram:00085510  st.w r29,0x0[sp]
ram:00085514  mov r6,r29
ram:00085516  mov r29,r6
ram:00085518  jarl 0x00084aa4,lp
ram:0008551c  st.b r0,0x18[r29]
ram:00085520  st.b r0,0x9[r29]
ram:00085524  mov 0x2bc22,r17
ram:0008552a  st.w r17,0x20[r29]
ram:0008552e  ld.w 0x4[sp],lp
ram:00085532  ld.w 0x0[sp],r29
ram:00085536  add 0x8,sp
ram:00085538  jmp [lp]
*/
