// FUN_ram_0008574a @ ram:0008574a  (48 bytes)

void FUN_ram_0008574a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bffc;
  return;
}


/* ---- disassembly ----
ram:0008574a  add -0x8,sp
ram:0008574c  st.w lp,0x4[sp]
ram:00085750  st.w r29,0x0[sp]
ram:00085754  mov r6,r29
ram:00085756  mov r29,r6
ram:00085758  jarl 0x00084aa4,lp
ram:0008575c  st.b r0,0x18[r29]
ram:00085760  st.b r0,0x9[r29]
ram:00085764  mov 0x2bffc,r17
ram:0008576a  st.w r17,0x20[r29]
ram:0008576e  ld.w 0x4[sp],lp
ram:00085772  ld.w 0x0[sp],r29
ram:00085776  add 0x8,sp
ram:00085778  jmp [lp]
*/
