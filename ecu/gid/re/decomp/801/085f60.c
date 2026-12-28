// FUN_ram_00085f60 @ ram:00085f60  (48 bytes)

void FUN_ram_00085f60(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b636;
  return;
}


/* ---- disassembly ----
ram:00085f60  add -0x8,sp
ram:00085f62  st.w lp,0x4[sp]
ram:00085f66  st.w r29,0x0[sp]
ram:00085f6a  mov r6,r29
ram:00085f6c  mov r29,r6
ram:00085f6e  jarl 0x0008546a,lp
ram:00085f72  st.b r0,0x18[r29]
ram:00085f76  st.b r0,0x9[r29]
ram:00085f7a  mov 0x2b636,r17
ram:00085f80  st.w r17,0x20[r29]
ram:00085f84  ld.w 0x4[sp],lp
ram:00085f88  ld.w 0x0[sp],r29
ram:00085f8c  add 0x8,sp
ram:00085f8e  jmp [lp]
*/
