// gl_draw_rect_edges @ ram:000b0f94  (96 bytes)

/* Two horizontal and two vertical lines */

void gl_draw_rect_edges(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  LCD_DrawHLine();
  LCD_DrawHLine(param_1,param_4,param_3);
  LCD_DrawVLine(param_1,param_2 + 1,param_4 + -1);
  LCD_DrawVLine(param_3,param_2 + 1,param_4 + -1);
  return;
}


/* ---- disassembly ----
ram:000b0f94  addi -0x14,sp,sp
ram:000b0f98  st.w lp,0x10[sp]
ram:000b0f9c  st.w r26,0xc[sp]
ram:000b0fa0  mov r9,r26
ram:000b0fa2  st.w r29,0x0[sp]
ram:000b0fa6  mov r6,r29
ram:000b0fa8  st.w r28,0x4[sp]
ram:000b0fac  mov r7,r28
ram:000b0fae  st.w r27,0x8[sp]
ram:000b0fb2  mov r8,r27
ram:000b0fb4  jarl 0x000b30c4,lp
ram:000b0fb8  mov r29,r6
ram:000b0fba  mov r26,r7
ram:000b0fbc  mov r27,r8
ram:000b0fbe  jarl 0x000b30c4,lp
ram:000b0fc2  mov r29,r6
ram:000b0fc4  add 0x1,r28
ram:000b0fc6  mov r28,r7
ram:000b0fc8  add -0x1,r26
ram:000b0fca  mov r26,r8
ram:000b0fcc  jarl 0x000b3182,lp
ram:000b0fd0  mov r27,r6
ram:000b0fd2  mov r28,r7
ram:000b0fd4  mov r26,r8
ram:000b0fd6  jarl 0x000b3182,lp
ram:000b0fda  ld.w 0xc[sp],r26
ram:000b0fde  ld.w 0x8[sp],r27
ram:000b0fe2  ld.w 0x4[sp],r28
ram:000b0fe6  ld.w 0x0[sp],r29
ram:000b0fea  ld.w 0x10[sp],lp
ram:000b0fee  addi 0x14,sp,sp
ram:000b0ff2  jmp [lp]
*/
