// GUI_DrawPoint @ ram:000afdec  (76 bytes)

/* Same with window clipping loop */

void GUI_DrawPoint(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = DAT_ram_010d46f8 + param_2;
  param_1 = DAT_ram_010d46f4 + param_1;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    GL_DrawPoint(param_1,param_2);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000afdec  add -0xc,sp
ram:000afdee  st.w lp,0x8[sp]
ram:000afdf2  st.w r28,0x4[sp]
ram:000afdf6  movhi 0x10d,r0,r28
ram:000afdfa  st.w r29,0x0[sp]
ram:000afdfe  ld.w 0x46f8[r28],r28
ram:000afe02  movhi 0x10d,r0,r29
ram:000afe06  ld.w 0x46f4[r29],r29
ram:000afe0a  add r7,r28
ram:000afe0c  add r6,r29
ram:000afe0e  mov 0x0,r6
ram:000afe10  jarl 0x000b3f30,lp
ram:000afe14  cmp r0,r10
ram:000afe16  be 0x000afe28
ram:000afe18  LAB_ram_000afe18: mov r29,r6
ram:000afe1a  mov r28,r7
ram:000afe1c  jarl 0x000afdc8,lp
ram:000afe20  jarl 0x000b3ed6,lp
ram:000afe24  cmp r0,r10
ram:000afe26  bne 0x000afe18
ram:000afe28  LAB_ram_000afe28: ld.w 0x4[sp],r28
ram:000afe2c  ld.w 0x0[sp],r29
ram:000afe30  ld.w 0x8[sp],lp
ram:000afe34  add 0xc,sp
ram:000afe36  jmp [lp]
*/
