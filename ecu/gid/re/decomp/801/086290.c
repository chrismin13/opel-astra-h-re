// FUN_ram_00086290 @ ram:00086290  (48 bytes)

void FUN_ram_00086290(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c40e;
  return;
}


/* ---- disassembly ----
ram:00086290  add -0x8,sp
ram:00086292  st.w lp,0x4[sp]
ram:00086296  st.w r29,0x0[sp]
ram:0008629a  mov r6,r29
ram:0008629c  mov r29,r6
ram:0008629e  jarl 0x0008546a,lp
ram:000862a2  st.b r0,0x18[r29]
ram:000862a6  st.b r0,0x9[r29]
ram:000862aa  mov 0x2c40e,r17
ram:000862b0  st.w r17,0x20[r29]
ram:000862b4  ld.w 0x4[sp],lp
ram:000862b8  ld.w 0x0[sp],r29
ram:000862bc  add 0x8,sp
ram:000862be  jmp [lp]
*/
