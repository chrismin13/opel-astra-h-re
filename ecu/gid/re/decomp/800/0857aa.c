// FUN_ram_000857aa @ ram:000857aa  (48 bytes)

void FUN_ram_000857aa(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b9d4;
  return;
}


/* ---- disassembly ----
ram:000857aa  add -0x8,sp
ram:000857ac  st.w lp,0x4[sp]
ram:000857b0  st.w r29,0x0[sp]
ram:000857b4  mov r6,r29
ram:000857b6  mov r29,r6
ram:000857b8  jarl 0x00084aa4,lp
ram:000857bc  st.b r0,0x18[r29]
ram:000857c0  st.b r0,0x9[r29]
ram:000857c4  mov 0x2b9d4,r17
ram:000857ca  st.w r17,0x20[r29]
ram:000857ce  ld.w 0x4[sp],lp
ram:000857d2  ld.w 0x0[sp],r29
ram:000857d6  add 0x8,sp
ram:000857d8  jmp [lp]
*/
