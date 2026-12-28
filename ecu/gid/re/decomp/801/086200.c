// FUN_ram_00086200 @ ram:00086200  (48 bytes)

void FUN_ram_00086200(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c1bc;
  return;
}


/* ---- disassembly ----
ram:00086200  add -0x8,sp
ram:00086202  st.w lp,0x4[sp]
ram:00086206  st.w r29,0x0[sp]
ram:0008620a  mov r6,r29
ram:0008620c  mov r29,r6
ram:0008620e  jarl 0x0008546a,lp
ram:00086212  st.b r0,0x18[r29]
ram:00086216  st.b r0,0x9[r29]
ram:0008621a  mov 0x2c1bc,r17
ram:00086220  st.w r17,0x20[r29]
ram:00086224  ld.w 0x4[sp],lp
ram:00086228  ld.w 0x0[sp],r29
ram:0008622c  add 0x8,sp
ram:0008622e  jmp [lp]
*/
