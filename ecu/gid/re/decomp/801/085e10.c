// FUN_ram_00085e10 @ ram:00085e10  (48 bytes)

void FUN_ram_00085e10(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b258;
  return;
}


/* ---- disassembly ----
ram:00085e10  add -0x8,sp
ram:00085e12  st.w lp,0x4[sp]
ram:00085e16  st.w r29,0x0[sp]
ram:00085e1a  mov r6,r29
ram:00085e1c  mov r29,r6
ram:00085e1e  jarl 0x0008546a,lp
ram:00085e22  st.b r0,0x18[r29]
ram:00085e26  st.b r0,0x9[r29]
ram:00085e2a  mov 0x2b258,r17
ram:00085e30  st.w r17,0x20[r29]
ram:00085e34  ld.w 0x4[sp],lp
ram:00085e38  ld.w 0x0[sp],r29
ram:00085e3c  add 0x8,sp
ram:00085e3e  jmp [lp]
*/
