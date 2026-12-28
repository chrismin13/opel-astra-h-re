// FUN_ram_0008547a @ ram:0008547a  (48 bytes)

void FUN_ram_0008547a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b3ac;
  return;
}


/* ---- disassembly ----
ram:0008547a  add -0x8,sp
ram:0008547c  st.w lp,0x4[sp]
ram:00085480  st.w r29,0x0[sp]
ram:00085484  mov r6,r29
ram:00085486  mov r29,r6
ram:00085488  jarl 0x00084aa4,lp
ram:0008548c  st.b r0,0x18[r29]
ram:00085490  st.b r0,0x9[r29]
ram:00085494  mov 0x2b3ac,r17
ram:0008549a  st.w r17,0x20[r29]
ram:0008549e  ld.w 0x4[sp],lp
ram:000854a2  ld.w 0x0[sp],r29
ram:000854a6  add 0x8,sp
ram:000854a8  jmp [lp]
*/
