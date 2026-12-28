// GUI_DrawLine @ ram:000b07a8  (112 bytes)

/* Line with clipping loop */

void GUI_DrawLine(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_1 = param_1 + DAT_ram_010d46f4;
  param_2 = param_2 + DAT_ram_010d46f8;
  param_3 = param_3 + DAT_ram_010d46f4;
  param_4 = param_4 + DAT_ram_010d46f8;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    GL_DrawLine(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b07a8  addi -0x14,sp,sp
ram:000b07ac  st.w lp,0x10[sp]
ram:000b07b0  movhi 0x10d,r0,r10
ram:000b07b4  st.w r26,0xc[sp]
ram:000b07b8  st.w r27,0x8[sp]
ram:000b07bc  st.w r28,0x4[sp]
ram:000b07c0  st.w r29,0x0[sp]
ram:000b07c4  ld.w 0x46f4[r10],r10
ram:000b07c8  mov r6,r29
ram:000b07ca  movhi 0x10d,r0,r11
ram:000b07ce  ld.w 0x46f8[r11],r11
ram:000b07d2  add r10,r29
ram:000b07d4  mov r7,r28
ram:000b07d6  mov r8,r27
ram:000b07d8  add r11,r28
ram:000b07da  add r10,r27
ram:000b07dc  mov r9,r26
ram:000b07de  add r11,r26
ram:000b07e0  mov 0x0,r6
ram:000b07e2  jarl 0x000b3f30,lp
ram:000b07e6  cmp r0,r10
ram:000b07e8  be 0x000b07fe
ram:000b07ea  LAB_ram_000b07ea: mov r29,r6
ram:000b07ec  mov r28,r7
ram:000b07ee  mov r27,r8
ram:000b07f0  mov r26,r9
ram:000b07f2  jarl 0x000b0472,lp
ram:000b07f6  jarl 0x000b3ed6,lp
ram:000b07fa  cmp r0,r10
ram:000b07fc  bne 0x000b07ea
ram:000b07fe  LAB_ram_000b07fe: ld.w 0xc[sp],r26
ram:000b0802  ld.w 0x8[sp],r27
ram:000b0806  ld.w 0x4[sp],r28
ram:000b080a  ld.w 0x0[sp],r29
ram:000b080e  ld.w 0x10[sp],lp
ram:000b0812  addi 0x14,sp,sp
ram:000b0816  jmp [lp]
*/
