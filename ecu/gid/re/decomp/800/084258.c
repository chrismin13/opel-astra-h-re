// FUN_ram_00084258 @ ram:00084258  (38 bytes)

void FUN_ram_00084258(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}


/* ---- disassembly ----
ram:00084258  add -0x8,sp
ram:0008425a  st.w lp,0x4[sp]
ram:0008425e  st.w r29,0x0[sp]
ram:00084262  mov r6,r29
ram:00084264  mov r29,r6
ram:00084266  jarl 0x00084aa4,lp
ram:0008426a  st.b r0,0x18[r29]
ram:0008426e  st.b r0,0x9[r29]
ram:00084272  ld.w 0x4[sp],lp
ram:00084276  ld.w 0x0[sp],r29
ram:0008427a  add 0x8,sp
ram:0008427c  jmp [lp]
*/
