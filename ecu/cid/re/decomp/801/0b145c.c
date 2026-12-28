// GUI_DrawLineTo @ ram:000b145c  (84 bytes)

/* Line to a point, moves the start point */

void GUI_DrawLineTo(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = DAT_ram_010d5020 + param_2;
  param_1 = DAT_ram_010d501c + param_1;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    gl_draw_line_from_pos(param_1,param_2);
    iVar1 = WM_GetNextIVR();
  }
  GL_MoveTo(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b145c  add -0xc,sp
ram:000b145e  st.w lp,0x8[sp]
ram:000b1462  st.w r28,0x4[sp]
ram:000b1466  movhi 0x10d,r0,r28
ram:000b146a  st.w r29,0x0[sp]
ram:000b146e  ld.w 0x5020[r28],r28
ram:000b1472  movhi 0x10d,r0,r29
ram:000b1476  ld.w 0x501c[r29],r29
ram:000b147a  add r7,r28
ram:000b147c  add r6,r29
ram:000b147e  mov 0x0,r6
ram:000b1480  jarl 0x000b4de0,lp
ram:000b1484  cmp r0,r10
ram:000b1486  be 0x000b1498
ram:000b1488  LAB_ram_000b1488: mov r29,r6
ram:000b148a  mov r28,r7
ram:000b148c  jarl 0x000b1444,lp
ram:000b1490  jarl 0x000b4d86,lp
ram:000b1494  cmp r0,r10
ram:000b1496  bne 0x000b1488
ram:000b1498  LAB_ram_000b1498: mov r29,r6
ram:000b149a  mov r28,r7
ram:000b149c  jarl 0x000b108e,lp
ram:000b14a0  ld.w 0x4[sp],r28
ram:000b14a4  ld.w 0x0[sp],r29
ram:000b14a8  ld.w 0x8[sp],lp
ram:000b14ac  add 0xc,sp
ram:000b14ae  jmp [lp]
*/
