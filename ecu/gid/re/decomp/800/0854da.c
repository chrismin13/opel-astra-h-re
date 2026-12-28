// FUN_ram_000854da @ ram:000854da  (48 bytes)

void FUN_ram_000854da(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bb5c;
  return;
}


/* ---- disassembly ----
ram:000854da  add -0x8,sp
ram:000854dc  st.w lp,0x4[sp]
ram:000854e0  st.w r29,0x0[sp]
ram:000854e4  mov r6,r29
ram:000854e6  mov r29,r6
ram:000854e8  jarl 0x00084aa4,lp
ram:000854ec  st.b r0,0x18[r29]
ram:000854f0  st.b r0,0x9[r29]
ram:000854f4  mov 0x2bb5c,r17
ram:000854fa  st.w r17,0x20[r29]
ram:000854fe  ld.w 0x4[sp],lp
ram:00085502  ld.w 0x0[sp],r29
ram:00085506  add 0x8,sp
ram:00085508  jmp [lp]
*/
