// FUN_ram_000862c0 @ ram:000862c0  (48 bytes)

void FUN_ram_000862c0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c4cc;
  return;
}


/* ---- disassembly ----
ram:000862c0  add -0x8,sp
ram:000862c2  st.w lp,0x4[sp]
ram:000862c6  st.w r29,0x0[sp]
ram:000862ca  mov r6,r29
ram:000862cc  mov r29,r6
ram:000862ce  jarl 0x0008546a,lp
ram:000862d2  st.b r0,0x18[r29]
ram:000862d6  st.b r0,0x9[r29]
ram:000862da  mov 0x2c4cc,r17
ram:000862e0  st.w r17,0x20[r29]
ram:000862e4  ld.w 0x4[sp],lp
ram:000862e8  ld.w 0x0[sp],r29
ram:000862ec  add 0x8,sp
ram:000862ee  jmp [lp]
*/
