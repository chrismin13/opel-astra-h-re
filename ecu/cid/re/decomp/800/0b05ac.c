// GUI_DrawLineTo @ ram:000b05ac  (84 bytes)

/* Line to a point, moves the start point */

void GUI_DrawLineTo(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = DAT_ram_010d46f8 + param_2;
  param_1 = DAT_ram_010d46f4 + param_1;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    gl_draw_line_from_pos(param_1,param_2);
    iVar1 = WM_GetNextIVR();
  }
  GL_MoveTo(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b05ac  add -0xc,sp
ram:000b05ae  st.w lp,0x8[sp]
ram:000b05b2  st.w r28,0x4[sp]
ram:000b05b6  movhi 0x10d,r0,r28
ram:000b05ba  st.w r29,0x0[sp]
ram:000b05be  ld.w 0x46f8[r28],r28
ram:000b05c2  movhi 0x10d,r0,r29
ram:000b05c6  ld.w 0x46f4[r29],r29
ram:000b05ca  add r7,r28
ram:000b05cc  add r6,r29
ram:000b05ce  mov 0x0,r6
ram:000b05d0  jarl 0x000b3f30,lp
ram:000b05d4  cmp r0,r10
ram:000b05d6  be 0x000b05e8
ram:000b05d8  LAB_ram_000b05d8: mov r29,r6
ram:000b05da  mov r28,r7
ram:000b05dc  jarl 0x000b0594,lp
ram:000b05e0  jarl 0x000b3ed6,lp
ram:000b05e4  cmp r0,r10
ram:000b05e6  bne 0x000b05d8
ram:000b05e8  LAB_ram_000b05e8: mov r29,r6
ram:000b05ea  mov r28,r7
ram:000b05ec  jarl 0x000b01de,lp
ram:000b05f0  ld.w 0x4[sp],r28
ram:000b05f4  ld.w 0x0[sp],r29
ram:000b05f8  ld.w 0x8[sp],lp
ram:000b05fc  add 0xc,sp
ram:000b05fe  jmp [lp]
*/
