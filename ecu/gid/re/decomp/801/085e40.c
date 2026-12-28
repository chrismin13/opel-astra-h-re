// FUN_ram_00085e40 @ ram:00085e40  (48 bytes)

void FUN_ram_00085e40(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b3e4;
  return;
}


/* ---- disassembly ----
ram:00085e40  add -0x8,sp
ram:00085e42  st.w lp,0x4[sp]
ram:00085e46  st.w r29,0x0[sp]
ram:00085e4a  mov r6,r29
ram:00085e4c  mov r29,r6
ram:00085e4e  jarl 0x0008546a,lp
ram:00085e52  st.b r0,0x18[r29]
ram:00085e56  st.b r0,0x9[r29]
ram:00085e5a  mov 0x2b3e4,r17
ram:00085e60  st.w r17,0x20[r29]
ram:00085e64  ld.w 0x4[sp],lp
ram:00085e68  ld.w 0x0[sp],r29
ram:00085e6c  add 0x8,sp
ram:00085e6e  jmp [lp]
*/
