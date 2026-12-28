// FUN_ram_000853ba @ ram:000853ba  (48 bytes)

void FUN_ram_000853ba(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002820c;
  return;
}


/* ---- disassembly ----
ram:000853ba  add -0x8,sp
ram:000853bc  st.w lp,0x4[sp]
ram:000853c0  st.w r29,0x0[sp]
ram:000853c4  mov r6,r29
ram:000853c6  mov r29,r6
ram:000853c8  jarl 0x00084aa4,lp
ram:000853cc  st.b r0,0x18[r29]
ram:000853d0  st.b r0,0x9[r29]
ram:000853d4  mov 0x2820c,r17
ram:000853da  st.w r17,0x20[r29]
ram:000853de  ld.w 0x4[sp],lp
ram:000853e2  ld.w 0x0[sp],r29
ram:000853e6  add 0x8,sp
ram:000853e8  jmp [lp]
*/
