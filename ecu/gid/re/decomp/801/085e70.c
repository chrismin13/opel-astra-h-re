// FUN_ram_00085e70 @ ram:00085e70  (48 bytes)

void FUN_ram_00085e70(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b31e;
  return;
}


/* ---- disassembly ----
ram:00085e70  add -0x8,sp
ram:00085e72  st.w lp,0x4[sp]
ram:00085e76  st.w r29,0x0[sp]
ram:00085e7a  mov r6,r29
ram:00085e7c  mov r29,r6
ram:00085e7e  jarl 0x0008546a,lp
ram:00085e82  st.b r0,0x18[r29]
ram:00085e86  st.b r0,0x9[r29]
ram:00085e8a  mov 0x2b31e,r17
ram:00085e90  st.w r17,0x20[r29]
ram:00085e94  ld.w 0x4[sp],lp
ram:00085e98  ld.w 0x0[sp],r29
ram:00085e9c  add 0x8,sp
ram:00085e9e  jmp [lp]
*/
