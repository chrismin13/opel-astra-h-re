// FUN_ram_00085de0 @ ram:00085de0  (48 bytes)

void FUN_ram_00085de0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b19a;
  return;
}


/* ---- disassembly ----
ram:00085de0  add -0x8,sp
ram:00085de2  st.w lp,0x4[sp]
ram:00085de6  st.w r29,0x0[sp]
ram:00085dea  mov r6,r29
ram:00085dec  mov r29,r6
ram:00085dee  jarl 0x0008546a,lp
ram:00085df2  st.b r0,0x18[r29]
ram:00085df6  st.b r0,0x9[r29]
ram:00085dfa  mov 0x2b19a,r17
ram:00085e00  st.w r17,0x20[r29]
ram:00085e04  ld.w 0x4[sp],lp
ram:00085e08  ld.w 0x0[sp],r29
ram:00085e0c  add 0x8,sp
ram:00085e0e  jmp [lp]
*/
