// gl_draw_rect_edges @ ram:000b00e4  (96 bytes)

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
ram:000b00e4  addi -0x14,sp,sp
ram:000b00e8  st.w lp,0x10[sp]
ram:000b00ec  st.w r26,0xc[sp]
ram:000b00f0  mov r9,r26
ram:000b00f2  st.w r29,0x0[sp]
ram:000b00f6  mov r6,r29
ram:000b00f8  st.w r28,0x4[sp]
ram:000b00fc  mov r7,r28
ram:000b00fe  st.w r27,0x8[sp]
ram:000b0102  mov r8,r27
ram:000b0104  jarl 0x000b2214,lp
ram:000b0108  mov r29,r6
ram:000b010a  mov r26,r7
ram:000b010c  mov r27,r8
ram:000b010e  jarl 0x000b2214,lp
ram:000b0112  mov r29,r6
ram:000b0114  add 0x1,r28
ram:000b0116  mov r28,r7
ram:000b0118  add -0x1,r26
ram:000b011a  mov r26,r8
ram:000b011c  jarl 0x000b22d2,lp
ram:000b0120  mov r27,r6
ram:000b0122  mov r28,r7
ram:000b0124  mov r26,r8
ram:000b0126  jarl 0x000b22d2,lp
ram:000b012a  ld.w 0xc[sp],r26
ram:000b012e  ld.w 0x8[sp],r27
ram:000b0132  ld.w 0x4[sp],r28
ram:000b0136  ld.w 0x0[sp],r29
ram:000b013a  ld.w 0x10[sp],lp
ram:000b013e  addi 0x14,sp,sp
ram:000b0142  jmp [lp]
*/
