// FUN_ram_00085394 @ ram:00085394  (38 bytes)

void FUN_ram_00085394(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}


/* ---- disassembly ----
ram:00085394  add -0x8,sp
ram:00085396  st.w lp,0x4[sp]
ram:0008539a  st.w r29,0x0[sp]
ram:0008539e  mov r6,r29
ram:000853a0  mov r29,r6
ram:000853a2  jarl 0x00084aa4,lp
ram:000853a6  st.b r0,0x18[r29]
ram:000853aa  st.b r0,0x9[r29]
ram:000853ae  ld.w 0x4[sp],lp
ram:000853b2  ld.w 0x0[sp],r29
ram:000853b6  add 0x8,sp
ram:000853b8  jmp [lp]
*/
