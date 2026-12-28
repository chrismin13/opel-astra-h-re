// FUN_ram_0008568a @ ram:0008568a  (48 bytes)

void FUN_ram_0008568a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bf36;
  return;
}


/* ---- disassembly ----
ram:0008568a  add -0x8,sp
ram:0008568c  st.w lp,0x4[sp]
ram:00085690  st.w r29,0x0[sp]
ram:00085694  mov r6,r29
ram:00085696  mov r29,r6
ram:00085698  jarl 0x00084aa4,lp
ram:0008569c  st.b r0,0x18[r29]
ram:000856a0  st.b r0,0x9[r29]
ram:000856a4  mov 0x2bf36,r17
ram:000856aa  st.w r17,0x20[r29]
ram:000856ae  ld.w 0x4[sp],lp
ram:000856b2  ld.w 0x0[sp],r29
ram:000856b6  add 0x8,sp
ram:000856b8  jmp [lp]
*/
