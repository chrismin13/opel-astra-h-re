// FUN_ram_000860b0 @ ram:000860b0  (48 bytes)

void FUN_ram_000860b0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b880;
  return;
}


/* ---- disassembly ----
ram:000860b0  add -0x8,sp
ram:000860b2  st.w lp,0x4[sp]
ram:000860b6  st.w r29,0x0[sp]
ram:000860ba  mov r6,r29
ram:000860bc  mov r29,r6
ram:000860be  jarl 0x0008546a,lp
ram:000860c2  st.b r0,0x18[r29]
ram:000860c6  st.b r0,0x9[r29]
ram:000860ca  mov 0x2b880,r17
ram:000860d0  st.w r17,0x20[r29]
ram:000860d4  ld.w 0x4[sp],lp
ram:000860d8  ld.w 0x0[sp],r29
ram:000860dc  add 0x8,sp
ram:000860de  jmp [lp]
*/
