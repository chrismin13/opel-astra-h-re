// FUN_ram_0008541a @ ram:0008541a  (48 bytes)

void FUN_ram_0008541a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b162;
  return;
}


/* ---- disassembly ----
ram:0008541a  add -0x8,sp
ram:0008541c  st.w lp,0x4[sp]
ram:00085420  st.w r29,0x0[sp]
ram:00085424  mov r6,r29
ram:00085426  mov r29,r6
ram:00085428  jarl 0x00084aa4,lp
ram:0008542c  st.b r0,0x18[r29]
ram:00085430  st.b r0,0x9[r29]
ram:00085434  mov 0x2b162,r17
ram:0008543a  st.w r17,0x20[r29]
ram:0008543e  ld.w 0x4[sp],lp
ram:00085442  ld.w 0x0[sp],r29
ram:00085446  add 0x8,sp
ram:00085448  jmp [lp]
*/
