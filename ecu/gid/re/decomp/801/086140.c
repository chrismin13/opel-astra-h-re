// FUN_ram_00086140 @ ram:00086140  (48 bytes)

void FUN_ram_00086140(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b946;
  return;
}


/* ---- disassembly ----
ram:00086140  add -0x8,sp
ram:00086142  st.w lp,0x4[sp]
ram:00086146  st.w r29,0x0[sp]
ram:0008614a  mov r6,r29
ram:0008614c  mov r29,r6
ram:0008614e  jarl 0x0008546a,lp
ram:00086152  st.b r0,0x18[r29]
ram:00086156  st.b r0,0x9[r29]
ram:0008615a  mov 0x2b946,r17
ram:00086160  st.w r17,0x20[r29]
ram:00086164  ld.w 0x4[sp],lp
ram:00086168  ld.w 0x0[sp],r29
ram:0008616c  add 0x8,sp
ram:0008616e  jmp [lp]
*/
