// FUN_ram_00085f90 @ ram:00085f90  (48 bytes)

void FUN_ram_00085f90(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b6fc;
  return;
}


/* ---- disassembly ----
ram:00085f90  add -0x8,sp
ram:00085f92  st.w lp,0x4[sp]
ram:00085f96  st.w r29,0x0[sp]
ram:00085f9a  mov r6,r29
ram:00085f9c  mov r29,r6
ram:00085f9e  jarl 0x0008546a,lp
ram:00085fa2  st.b r0,0x18[r29]
ram:00085fa6  st.b r0,0x9[r29]
ram:00085faa  mov 0x2b6fc,r17
ram:00085fb0  st.w r17,0x20[r29]
ram:00085fb4  ld.w 0x4[sp],lp
ram:00085fb8  ld.w 0x0[sp],r29
ram:00085fbc  add 0x8,sp
ram:00085fbe  jmp [lp]
*/
