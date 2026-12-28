// FUN_ram_00086110 @ ram:00086110  (48 bytes)

void FUN_ram_00086110(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c034;
  return;
}


/* ---- disassembly ----
ram:00086110  add -0x8,sp
ram:00086112  st.w lp,0x4[sp]
ram:00086116  st.w r29,0x0[sp]
ram:0008611a  mov r6,r29
ram:0008611c  mov r29,r6
ram:0008611e  jarl 0x0008546a,lp
ram:00086122  st.b r0,0x18[r29]
ram:00086126  st.b r0,0x9[r29]
ram:0008612a  mov 0x2c034,r17
ram:00086130  st.w r17,0x20[r29]
ram:00086134  ld.w 0x4[sp],lp
ram:00086138  ld.w 0x0[sp],r29
ram:0008613c  add 0x8,sp
ram:0008613e  jmp [lp]
*/
