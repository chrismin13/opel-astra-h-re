// GUI_MEMDEV_SetOrg @ ram:000b720a  (126 bytes)

/* Position on the screen */

void GUI_MEMDEV_SetOrg(short param_1,undefined2 param_2,undefined2 param_3)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if ((param_1 != 0) || (DAT_ram_010d5028 != 0)) {
    puVar2 = (undefined2 *)GUI_ALLOC_h2p();
    puVar2[1] = param_3;
    *puVar2 = param_2;
    LCD_GetMaxClipRect();
    if (puVar2[0xc] != 0) {
      puVar3 = (undefined2 *)GUI_ALLOC_h2p();
      sVar1 = puVar2[2];
      puVar3[2] = sVar1;
      if ((sVar1 != 0) && (sVar1 = puVar2[3], puVar3[3] = sVar1, sVar1 != 0)) {
        *puVar3 = param_2;
        puVar3[1] = param_3;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b720a  add -0x10,sp
ram:000b720c  st.w lp,0xc[sp]
ram:000b7210  st.w r27,0x8[sp]
ram:000b7214  st.w r28,0x4[sp]
ram:000b7218  st.w r29,0x0[sp]
ram:000b721c  shl 0x10,r6
ram:000b721e  sar 0x10,r6
ram:000b7220  mov r7,r28
ram:000b7222  mov r8,r27
ram:000b7224  bne 0x000b7232
ram:000b7226  movhi 0x10d,r0,r6
ram:000b722a  ld.h 0x5028[r6],r6
ram:000b722e  cmp r0,r6
ram:000b7230  be 0x000b7272
ram:000b7232  LAB_ram_000b7232: jarl 0x000b6354,lp
ram:000b7236  mov r10,r29
ram:000b7238  st.h r27,0x2[r29]
ram:000b723c  st.h r28,0x0[r29]
ram:000b7240  jarl 0x000b2ce2,lp
ram:000b7244  ld.h 0x18[r29],r6
ram:000b7248  cmp r0,r6
ram:000b724a  be 0x000b7272
ram:000b724c  jarl 0x000b6354,lp
ram:000b7250  ld.h 0x4[r29],r12
ram:000b7254  mov r10,r11
ram:000b7256  cmp r0,r12
ram:000b7258  st.h r12,0x4[r11]
ram:000b725c  be 0x000b7272
ram:000b725e  ld.h 0x6[r29],r10
ram:000b7262  cmp r0,r10
ram:000b7264  st.h r10,0x6[r11]
ram:000b7268  be 0x000b7272
ram:000b726a  st.h r28,0x0[r11]
ram:000b726e  st.h r27,0x2[r11]
ram:000b7272  LAB_ram_000b7272: ld.w 0x8[sp],r27
ram:000b7276  ld.w 0x4[sp],r28
ram:000b727a  ld.w 0x0[sp],r29
ram:000b727e  ld.w 0xc[sp],lp
ram:000b7282  addi 0x10,sp,sp
ram:000b7286  jmp [lp]
*/
