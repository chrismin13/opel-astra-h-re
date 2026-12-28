// FUN_ram_00086170 @ ram:00086170  (48 bytes)

void FUN_ram_00086170(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002ba0c;
  return;
}


/* ---- disassembly ----
ram:00086170  add -0x8,sp
ram:00086172  st.w lp,0x4[sp]
ram:00086176  st.w r29,0x0[sp]
ram:0008617a  mov r6,r29
ram:0008617c  mov r29,r6
ram:0008617e  jarl 0x0008546a,lp
ram:00086182  st.b r0,0x18[r29]
ram:00086186  st.b r0,0x9[r29]
ram:0008618a  mov 0x2ba0c,r17
ram:00086190  st.w r17,0x20[r29]
ram:00086194  ld.w 0x4[sp],lp
ram:00086198  ld.w 0x0[sp],r29
ram:0008619c  add 0x8,sp
ram:0008619e  jmp [lp]
*/
