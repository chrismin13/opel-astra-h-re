// FUN_ram_00085ea0 @ ram:00085ea0  (48 bytes)

void FUN_ram_00085ea0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bb94;
  return;
}


/* ---- disassembly ----
ram:00085ea0  add -0x8,sp
ram:00085ea2  st.w lp,0x4[sp]
ram:00085ea6  st.w r29,0x0[sp]
ram:00085eaa  mov r6,r29
ram:00085eac  mov r29,r6
ram:00085eae  jarl 0x0008546a,lp
ram:00085eb2  st.b r0,0x18[r29]
ram:00085eb6  st.b r0,0x9[r29]
ram:00085eba  mov 0x2bb94,r17
ram:00085ec0  st.w r17,0x20[r29]
ram:00085ec4  ld.w 0x4[sp],lp
ram:00085ec8  ld.w 0x0[sp],r29
ram:00085ecc  add 0x8,sp
ram:00085ece  jmp [lp]
*/
