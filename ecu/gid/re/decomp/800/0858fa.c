// FUN_ram_000858fa @ ram:000858fa  (48 bytes)

void FUN_ram_000858fa(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c494;
  return;
}


/* ---- disassembly ----
ram:000858fa  add -0x8,sp
ram:000858fc  st.w lp,0x4[sp]
ram:00085900  st.w r29,0x0[sp]
ram:00085904  mov r6,r29
ram:00085906  mov r29,r6
ram:00085908  jarl 0x00084aa4,lp
ram:0008590c  st.b r0,0x18[r29]
ram:00085910  st.b r0,0x9[r29]
ram:00085914  mov 0x2c494,r17
ram:0008591a  st.w r17,0x20[r29]
ram:0008591e  ld.w 0x4[sp],lp
ram:00085922  ld.w 0x0[sp],r29
ram:00085926  add 0x8,sp
ram:00085928  jmp [lp]
*/
