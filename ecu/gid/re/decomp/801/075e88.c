// FUN_ram_00075e88 @ ram:00075e88  (28 bytes)

void FUN_ram_00075e88(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 1;
  FUN_ram_00075ec8(param_1);
  return;
}


/* ---- disassembly ----
ram:00075e88  add -0x4,sp
ram:00075e8a  st.w lp,0x0[sp]
ram:00075e8e  mov r6,r10
ram:00075e90  mov 0x1,r17
ram:00075e92  st.w r17,0x18[r10]
ram:00075e96  mov r10,r6
ram:00075e98  jarl 0x00075ec8,lp
ram:00075e9c  ld.w 0x0[sp],lp
ram:00075ea0  add 0x4,sp
ram:00075ea2  jmp [lp]
*/
