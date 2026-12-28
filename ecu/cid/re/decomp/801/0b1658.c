// GUI_DrawLine @ ram:000b1658  (112 bytes)

/* Line with clipping loop */

void GUI_DrawLine(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_1 = param_1 + DAT_ram_010d501c;
  param_2 = param_2 + DAT_ram_010d5020;
  param_3 = param_3 + DAT_ram_010d501c;
  param_4 = param_4 + DAT_ram_010d5020;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    GL_DrawLine(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b1658  addi -0x14,sp,sp
ram:000b165c  st.w lp,0x10[sp]
ram:000b1660  movhi 0x10d,r0,r10
ram:000b1664  st.w r26,0xc[sp]
ram:000b1668  st.w r27,0x8[sp]
ram:000b166c  st.w r28,0x4[sp]
ram:000b1670  st.w r29,0x0[sp]
ram:000b1674  ld.w 0x501c[r10],r10
ram:000b1678  mov r6,r29
ram:000b167a  movhi 0x10d,r0,r11
ram:000b167e  ld.w 0x5020[r11],r11
ram:000b1682  add r10,r29
ram:000b1684  mov r7,r28
ram:000b1686  mov r8,r27
ram:000b1688  add r11,r28
ram:000b168a  add r10,r27
ram:000b168c  mov r9,r26
ram:000b168e  add r11,r26
ram:000b1690  mov 0x0,r6
ram:000b1692  jarl 0x000b4de0,lp
ram:000b1696  cmp r0,r10
ram:000b1698  be 0x000b16ae
ram:000b169a  LAB_ram_000b169a: mov r29,r6
ram:000b169c  mov r28,r7
ram:000b169e  mov r27,r8
ram:000b16a0  mov r26,r9
ram:000b16a2  jarl 0x000b1322,lp
ram:000b16a6  jarl 0x000b4d86,lp
ram:000b16aa  cmp r0,r10
ram:000b16ac  bne 0x000b169a
ram:000b16ae  LAB_ram_000b16ae: ld.w 0xc[sp],r26
ram:000b16b2  ld.w 0x8[sp],r27
ram:000b16b6  ld.w 0x4[sp],r28
ram:000b16ba  ld.w 0x0[sp],r29
ram:000b16be  ld.w 0x10[sp],lp
ram:000b16c2  addi 0x14,sp,sp
ram:000b16c6  jmp [lp]
*/
