// GUI_FillCircle @ ram:000b190e  (90 bytes)

/* Clipping loop around it */

void GUI_FillCircle(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  param_2 = DAT_ram_010d46f8 + param_2;
  param_1 = DAT_ram_010d46f4 + param_1;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    GL_FillCircle(param_1,param_2,param_3);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b190e  add -0x10,sp
ram:000b1910  st.w lp,0xc[sp]
ram:000b1914  st.w r28,0x4[sp]
ram:000b1918  movhi 0x10d,r0,r28
ram:000b191c  st.w r27,0x8[sp]
ram:000b1920  st.w r29,0x0[sp]
ram:000b1924  ld.w 0x46f8[r28],r28
ram:000b1928  movhi 0x10d,r0,r29
ram:000b192c  ld.w 0x46f4[r29],r29
ram:000b1930  add r7,r28
ram:000b1932  mov r8,r27
ram:000b1934  add r6,r29
ram:000b1936  mov 0x0,r6
ram:000b1938  jarl 0x000b3f30,lp
ram:000b193c  cmp r0,r10
ram:000b193e  be 0x000b1952
ram:000b1940  LAB_ram_000b1940: mov r29,r6
ram:000b1942  mov r28,r7
ram:000b1944  mov r27,r8
ram:000b1946  jarl 0x000b17c8,lp
ram:000b194a  jarl 0x000b3ed6,lp
ram:000b194e  cmp r0,r10
ram:000b1950  bne 0x000b1940
ram:000b1952  LAB_ram_000b1952: ld.w 0x8[sp],r27
ram:000b1956  ld.w 0x4[sp],r28
ram:000b195a  ld.w 0x0[sp],r29
ram:000b195e  ld.w 0xc[sp],lp
ram:000b1962  addi 0x10,sp,sp
ram:000b1966  jmp [lp]
*/
