// FUN_ram_0008571a @ ram:0008571a  (48 bytes)

void FUN_ram_0008571a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b472;
  return;
}


/* ---- disassembly ----
ram:0008571a  add -0x8,sp
ram:0008571c  st.w lp,0x4[sp]
ram:00085720  st.w r29,0x0[sp]
ram:00085724  mov r6,r29
ram:00085726  mov r29,r6
ram:00085728  jarl 0x00084aa4,lp
ram:0008572c  st.b r0,0x18[r29]
ram:00085730  st.b r0,0x9[r29]
ram:00085734  mov 0x2b472,r17
ram:0008573a  st.w r17,0x20[r29]
ram:0008573e  ld.w 0x4[sp],lp
ram:00085742  ld.w 0x0[sp],r29
ram:00085746  add 0x8,sp
ram:00085748  jmp [lp]
*/
