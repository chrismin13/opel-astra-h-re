// GUI_DrawLineRel @ ram:000b1518  (68 bytes)

/* Same with clipping loop */

void GUI_DrawLineRel(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    gl_draw_line_rel(param_1,param_2);
    iVar1 = WM_GetNextIVR();
  }
  GL_MoveRel(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b1518  add -0xc,sp
ram:000b151a  st.w lp,0x8[sp]
ram:000b151e  st.w r28,0x4[sp]
ram:000b1522  st.w r29,0x0[sp]
ram:000b1526  mov r6,r29
ram:000b1528  mov r7,r28
ram:000b152a  mov 0x0,r6
ram:000b152c  jarl 0x000b4de0,lp
ram:000b1530  cmp r0,r10
ram:000b1532  be 0x000b1544
ram:000b1534  LAB_ram_000b1534: mov r29,r6
ram:000b1536  mov r28,r7
ram:000b1538  jarl 0x000b14fc,lp
ram:000b153c  jarl 0x000b4d86,lp
ram:000b1540  cmp r0,r10
ram:000b1542  bne 0x000b1534
ram:000b1544  LAB_ram_000b1544: mov r29,r6
ram:000b1546  mov r28,r7
ram:000b1548  jarl 0x000b10b8,lp
ram:000b154c  ld.w 0x4[sp],r28
ram:000b1550  ld.w 0x0[sp],r29
ram:000b1554  ld.w 0x8[sp],lp
ram:000b1558  add 0xc,sp
ram:000b155a  jmp [lp]
*/
