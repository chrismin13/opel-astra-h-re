// FUN_ram_00086020 @ ram:00086020  (48 bytes)

void FUN_ram_00086020(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b570;
  return;
}


/* ---- disassembly ----
ram:00086020  add -0x8,sp
ram:00086022  st.w lp,0x4[sp]
ram:00086026  st.w r29,0x0[sp]
ram:0008602a  mov r6,r29
ram:0008602c  mov r29,r6
ram:0008602e  jarl 0x0008546a,lp
ram:00086032  st.b r0,0x18[r29]
ram:00086036  st.b r0,0x9[r29]
ram:0008603a  mov 0x2b570,r17
ram:00086040  st.w r17,0x20[r29]
ram:00086044  ld.w 0x4[sp],lp
ram:00086048  ld.w 0x0[sp],r29
ram:0008604c  add 0x8,sp
ram:0008604e  jmp [lp]
*/
