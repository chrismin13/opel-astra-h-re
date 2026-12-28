// GUI_GotoXY @ ram:000b0dca  (50 bytes)

/* Text cursor */

int GUI_GotoXY(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = gui_set_x();
  bVar2 = gui_set_y(param_2);
  return (int)(char)(bVar2 | bVar1);
}


/* ---- disassembly ----
ram:000b0dca  add -0xc,sp
ram:000b0dcc  st.w lp,0x8[sp]
ram:000b0dd0  st.w r29,0x0[sp]
ram:000b0dd4  st.w r28,0x4[sp]
ram:000b0dd8  mov r7,r28
ram:000b0dda  jarl 0x000b0db2,lp
ram:000b0dde  mov r10,r29
ram:000b0de0  mov r28,r6
ram:000b0de2  jarl 0x000b0dbe,lp
ram:000b0de6  or r29,r10
ram:000b0de8  ld.w 0x0[sp],r29
ram:000b0dec  ld.w 0x8[sp],lp
ram:000b0df0  ld.w 0x4[sp],r28
ram:000b0df4  shl 0x18,r10
ram:000b0df6  sar 0x18,r10
ram:000b0df8  add 0xc,sp
ram:000b0dfa  jmp [lp]
*/
