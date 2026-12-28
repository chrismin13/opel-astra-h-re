// FUN_ram_00086230 @ ram:00086230  (48 bytes)

void FUN_ram_00086230(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c282;
  return;
}


/* ---- disassembly ----
ram:00086230  add -0x8,sp
ram:00086232  st.w lp,0x4[sp]
ram:00086236  st.w r29,0x0[sp]
ram:0008623a  mov r6,r29
ram:0008623c  mov r29,r6
ram:0008623e  jarl 0x0008546a,lp
ram:00086242  st.b r0,0x18[r29]
ram:00086246  st.b r0,0x9[r29]
ram:0008624a  mov 0x2c282,r17
ram:00086250  st.w r17,0x20[r29]
ram:00086254  ld.w 0x4[sp],lp
ram:00086258  ld.w 0x0[sp],r29
ram:0008625c  add 0x8,sp
ram:0008625e  jmp [lp]
*/
