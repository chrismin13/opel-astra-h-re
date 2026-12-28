// FUN_ram_000854aa @ ram:000854aa  (48 bytes)

void FUN_ram_000854aa(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b2e6;
  return;
}


/* ---- disassembly ----
ram:000854aa  add -0x8,sp
ram:000854ac  st.w lp,0x4[sp]
ram:000854b0  st.w r29,0x0[sp]
ram:000854b4  mov r6,r29
ram:000854b6  mov r29,r6
ram:000854b8  jarl 0x00084aa4,lp
ram:000854bc  st.b r0,0x18[r29]
ram:000854c0  st.b r0,0x9[r29]
ram:000854c4  mov 0x2b2e6,r17
ram:000854ca  st.w r17,0x20[r29]
ram:000854ce  ld.w 0x4[sp],lp
ram:000854d2  ld.w 0x0[sp],r29
ram:000854d6  add 0x8,sp
ram:000854d8  jmp [lp]
*/
