// GUI_FillPolygon @ ram:000b1ba0  (104 bytes)

/* Same with clipping loop */

void GUI_FillPolygon(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_3 = DAT_ram_010d501c + param_3;
  param_4 = DAT_ram_010d5020 + param_4;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    GL_FillPolygon(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b1ba0  addi -0x14,sp,sp
ram:000b1ba4  st.w lp,0x10[sp]
ram:000b1ba8  st.w r29,0x0[sp]
ram:000b1bac  movhi 0x10d,r0,r29
ram:000b1bb0  st.w r26,0xc[sp]
ram:000b1bb4  st.w r27,0x8[sp]
ram:000b1bb8  st.w r28,0x4[sp]
ram:000b1bbc  ld.w 0x501c[r29],r29
ram:000b1bc0  mov r7,r26
ram:000b1bc2  movhi 0x10d,r0,r28
ram:000b1bc6  ld.w 0x5020[r28],r28
ram:000b1bca  add r8,r29
ram:000b1bcc  mov r6,r27
ram:000b1bce  mov 0x0,r6
ram:000b1bd0  add r9,r28
ram:000b1bd2  jarl 0x000b4de0,lp
ram:000b1bd6  cmp r0,r10
ram:000b1bd8  be 0x000b1bee
ram:000b1bda  LAB_ram_000b1bda: mov r27,r6
ram:000b1bdc  mov r26,r7
ram:000b1bde  mov r29,r8
ram:000b1be0  mov r28,r9
ram:000b1be2  jarl 0x000b1a3a,lp
ram:000b1be6  jarl 0x000b4d86,lp
ram:000b1bea  cmp r0,r10
ram:000b1bec  bne 0x000b1bda
ram:000b1bee  LAB_ram_000b1bee: ld.w 0xc[sp],r26
ram:000b1bf2  ld.w 0x8[sp],r27
ram:000b1bf6  ld.w 0x4[sp],r28
ram:000b1bfa  ld.w 0x0[sp],r29
ram:000b1bfe  ld.w 0x10[sp],lp
ram:000b1c02  addi 0x14,sp,sp
ram:000b1c06  jmp [lp]
*/
