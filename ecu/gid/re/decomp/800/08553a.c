// FUN_ram_0008553a @ ram:0008553a  (48 bytes)

void FUN_ram_0008553a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bdaa;
  return;
}


/* ---- disassembly ----
ram:0008553a  add -0x8,sp
ram:0008553c  st.w lp,0x4[sp]
ram:00085540  st.w r29,0x0[sp]
ram:00085544  mov r6,r29
ram:00085546  mov r29,r6
ram:00085548  jarl 0x00084aa4,lp
ram:0008554c  st.b r0,0x18[r29]
ram:00085550  st.b r0,0x9[r29]
ram:00085554  mov 0x2bdaa,r17
ram:0008555a  st.w r17,0x20[r29]
ram:0008555e  ld.w 0x4[sp],lp
ram:00085562  ld.w 0x0[sp],r29
ram:00085566  add 0x8,sp
ram:00085568  jmp [lp]
*/
