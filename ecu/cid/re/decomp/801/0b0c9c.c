// GUI_DrawPoint @ ram:000b0c9c  (76 bytes)

/* Same with window clipping loop */

void GUI_DrawPoint(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = DAT_ram_010d5020 + param_2;
  param_1 = DAT_ram_010d501c + param_1;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    GL_DrawPoint(param_1,param_2);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b0c9c  add -0xc,sp
ram:000b0c9e  st.w lp,0x8[sp]
ram:000b0ca2  st.w r28,0x4[sp]
ram:000b0ca6  movhi 0x10d,r0,r28
ram:000b0caa  st.w r29,0x0[sp]
ram:000b0cae  ld.w 0x5020[r28],r28
ram:000b0cb2  movhi 0x10d,r0,r29
ram:000b0cb6  ld.w 0x501c[r29],r29
ram:000b0cba  add r7,r28
ram:000b0cbc  add r6,r29
ram:000b0cbe  mov 0x0,r6
ram:000b0cc0  jarl 0x000b4de0,lp
ram:000b0cc4  cmp r0,r10
ram:000b0cc6  be 0x000b0cd8
ram:000b0cc8  LAB_ram_000b0cc8: mov r29,r6
ram:000b0cca  mov r28,r7
ram:000b0ccc  jarl 0x000b0c78,lp
ram:000b0cd0  jarl 0x000b4d86,lp
ram:000b0cd4  cmp r0,r10
ram:000b0cd6  bne 0x000b0cc8
ram:000b0cd8  LAB_ram_000b0cd8: ld.w 0x4[sp],r28
ram:000b0cdc  ld.w 0x0[sp],r29
ram:000b0ce0  ld.w 0x8[sp],lp
ram:000b0ce4  add 0xc,sp
ram:000b0ce6  jmp [lp]
*/
