// FUN_ram_000855fa @ ram:000855fa  (48 bytes)

void FUN_ram_000855fa(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002be70;
  return;
}


/* ---- disassembly ----
ram:000855fa  add -0x8,sp
ram:000855fc  st.w lp,0x4[sp]
ram:00085600  st.w r29,0x0[sp]
ram:00085604  mov r6,r29
ram:00085606  mov r29,r6
ram:00085608  jarl 0x00084aa4,lp
ram:0008560c  st.b r0,0x18[r29]
ram:00085610  st.b r0,0x9[r29]
ram:00085614  mov 0x2be70,r17
ram:0008561a  st.w r17,0x20[r29]
ram:0008561e  ld.w 0x4[sp],lp
ram:00085622  ld.w 0x0[sp],r29
ram:00085626  add 0x8,sp
ram:00085628  jmp [lp]
*/
