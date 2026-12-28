// FUN_ram_000857da @ ram:000857da  (48 bytes)

void FUN_ram_000857da(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c55a;
  return;
}


/* ---- disassembly ----
ram:000857da  add -0x8,sp
ram:000857dc  st.w lp,0x4[sp]
ram:000857e0  st.w r29,0x0[sp]
ram:000857e4  mov r6,r29
ram:000857e6  mov r29,r6
ram:000857e8  jarl 0x00084aa4,lp
ram:000857ec  st.b r0,0x18[r29]
ram:000857f0  st.b r0,0x9[r29]
ram:000857f4  mov 0x2c55a,r17
ram:000857fa  st.w r17,0x20[r29]
ram:000857fe  ld.w 0x4[sp],lp
ram:00085802  ld.w 0x0[sp],r29
ram:00085806  add 0x8,sp
ram:00085808  jmp [lp]
*/
