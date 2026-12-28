// gui_init_context @ ram:000b2a56  (140 bytes)

/* Default font, colours, clip rectangle, device table */

void gui_init_context(int param_1)

{
  undefined2 uVar1;
  
  *(undefined4 *)(param_1 + 0x48) = DAT_ram_01082e04;
  *(undefined2 **)(param_1 + 0x10) = &DAT_ram_010d4fe0;
  LCD_L0_GetRect(param_1 + 4);
  *(undefined ***)(param_1 + 0x18) = &PTR_GUIMONO_DispChar_ram_00117a88;
  *(undefined2 **)(param_1 + 0x10) = &DAT_ram_010d4fe0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  uVar1 = WM_GetDesktopWindow();
  *(undefined2 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = 0xfffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xfffffff;
  LCD_SetBkColor(0);
  LCD_SetColor(0xffffff);
  *(undefined ***)(param_1 + 0x1c) = &PTR_uc_none_GetCharCode_ram_00117b18;
  return;
}


/* ---- disassembly ----
ram:000b2a56  add -0x8,sp
ram:000b2a58  st.w lp,0x4[sp]
ram:000b2a5c  movhi 0x108,r0,r17
ram:000b2a60  st.w r29,0x0[sp]
ram:000b2a64  ld.w 0x2e04[r17],r17
ram:000b2a68  mov r6,r29
ram:000b2a6a  movhi 0x10d,r0,r16
ram:000b2a6e  movea 0x4fe0,r16,r16
ram:000b2a72  st.w r17,0x48[r29]
ram:000b2a76  st.w r16,0x10[r29]
ram:000b2a7a  movea 0x4,r29,r6
ram:000b2a7e  jarl 0x000b31ee,lp
ram:000b2a82  movhi 0x11,r0,r15
ram:000b2a86  movea 0x7a88,r15,r15
ram:000b2a8a  st.w r15,0x18[r29]
ram:000b2a8e  movhi 0x10d,r0,r14
ram:000b2a92  movea 0x4fe0,r14,r14
ram:000b2a96  st.w r14,0x10[r29]
ram:000b2a9a  mov 0x1,r13
ram:000b2a9c  st.b r13,0x14[r29]
ram:000b2aa0  jarl 0x000b5816,lp
ram:000b2aa4  st.h r10,0x3c[r29]
ram:000b2aa8  movhi 0x1000,r0,r12
ram:000b2aac  movea -0x1,r12,r12
ram:000b2ab0  st.w r12,0x30[r29]
ram:000b2ab4  st.w r12,0x34[r29]
ram:000b2ab8  mov 0x0,r6
ram:000b2aba  jarl 0x000b2c92,lp
ram:000b2abe  movhi 0x100,r0,r6
ram:000b2ac2  movea -0x1,r6,r6
ram:000b2ac6  jarl 0x000b2c40,lp
ram:000b2aca  movhi 0x11,r0,r10
ram:000b2ace  movea 0x7b18,r10,r10
ram:000b2ad2  st.w r10,0x1c[r29]
ram:000b2ad6  ld.w 0x0[sp],r29
ram:000b2ada  ld.w 0x4[sp],lp
ram:000b2ade  add 0x8,sp
ram:000b2ae0  jmp [lp]
*/
