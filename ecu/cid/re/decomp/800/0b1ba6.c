// gui_init_context @ ram:000b1ba6  (140 bytes)

/* Default font, colours, clip rectangle, device table */

void gui_init_context(int param_1)

{
  undefined2 uVar1;
  
  *(undefined4 *)(param_1 + 0x48) = DAT_ram_01082e04;
  *(undefined2 **)(param_1 + 0x10) = &DAT_ram_010d46b8;
  LCD_L0_GetRect(param_1 + 4);
  *(undefined ***)(param_1 + 0x18) = &PTR_GUIMONO_DispChar_ram_00121080;
  *(undefined2 **)(param_1 + 0x10) = &DAT_ram_010d46b8;
  *(undefined1 *)(param_1 + 0x14) = 1;
  uVar1 = WM_GetDesktopWindow();
  *(undefined2 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = 0xfffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xfffffff;
  LCD_SetBkColor(0);
  LCD_SetColor(0xffffff);
  *(undefined ***)(param_1 + 0x1c) = &PTR_uc_none_GetCharCode_ram_00121110;
  return;
}


/* ---- disassembly ----
ram:000b1ba6  add -0x8,sp
ram:000b1ba8  st.w lp,0x4[sp]
ram:000b1bac  movhi 0x108,r0,r17
ram:000b1bb0  st.w r29,0x0[sp]
ram:000b1bb4  ld.w 0x2e04[r17],r17
ram:000b1bb8  mov r6,r29
ram:000b1bba  movhi 0x10d,r0,r16
ram:000b1bbe  movea 0x46b8,r16,r16
ram:000b1bc2  st.w r17,0x48[r29]
ram:000b1bc6  st.w r16,0x10[r29]
ram:000b1bca  movea 0x4,r29,r6
ram:000b1bce  jarl 0x000b233e,lp
ram:000b1bd2  movhi 0x12,r0,r15
ram:000b1bd6  movea 0x1080,r15,r15
ram:000b1bda  st.w r15,0x18[r29]
ram:000b1bde  movhi 0x10d,r0,r14
ram:000b1be2  movea 0x46b8,r14,r14
ram:000b1be6  st.w r14,0x10[r29]
ram:000b1bea  mov 0x1,r13
ram:000b1bec  st.b r13,0x14[r29]
ram:000b1bf0  jarl 0x000b4966,lp
ram:000b1bf4  st.h r10,0x3c[r29]
ram:000b1bf8  movhi 0x1000,r0,r12
ram:000b1bfc  movea -0x1,r12,r12
ram:000b1c00  st.w r12,0x30[r29]
ram:000b1c04  st.w r12,0x34[r29]
ram:000b1c08  mov 0x0,r6
ram:000b1c0a  jarl 0x000b1de2,lp
ram:000b1c0e  movhi 0x100,r0,r6
ram:000b1c12  movea -0x1,r6,r6
ram:000b1c16  jarl 0x000b1d90,lp
ram:000b1c1a  movhi 0x12,r0,r10
ram:000b1c1e  movea 0x1110,r10,r10
ram:000b1c22  st.w r10,0x1c[r29]
ram:000b1c26  ld.w 0x0[sp],r29
ram:000b1c2a  ld.w 0x4[sp],lp
ram:000b1c2e  add 0x8,sp
ram:000b1c30  jmp [lp]
*/
