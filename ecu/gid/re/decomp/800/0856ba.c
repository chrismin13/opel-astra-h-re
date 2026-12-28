// FUN_ram_000856ba @ ram:000856ba  (48 bytes)

void FUN_ram_000856ba(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b78a;
  return;
}


/* ---- disassembly ----
ram:000856ba  add -0x8,sp
ram:000856bc  st.w lp,0x4[sp]
ram:000856c0  st.w r29,0x0[sp]
ram:000856c4  mov r6,r29
ram:000856c6  mov r29,r6
ram:000856c8  jarl 0x00084aa4,lp
ram:000856cc  st.b r0,0x18[r29]
ram:000856d0  st.b r0,0x9[r29]
ram:000856d4  mov 0x2b78a,r17
ram:000856da  st.w r17,0x20[r29]
ram:000856de  ld.w 0x4[sp],lp
ram:000856e2  ld.w 0x0[sp],r29
ram:000856e6  add 0x8,sp
ram:000856e8  jmp [lp]
*/
