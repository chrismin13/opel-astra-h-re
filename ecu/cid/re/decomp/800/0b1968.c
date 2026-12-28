// gl_circle_8_points @ ram:000b1968  (194 bytes)

/* The eight mirrored pixels */

void gl_circle_8_points(int param_1,int param_2,int param_3,int param_4)

{
  LCD_DrawPixel(param_3 + param_1,param_4 + param_2);
  LCD_DrawPixel(param_1 - param_3,param_4 + param_2);
  LCD_DrawPixel(param_4 + param_1,param_3 + param_2);
  LCD_DrawPixel(param_4 + param_1,param_2 - param_3);
  if (param_4 != 0) {
    LCD_DrawPixel(param_3 + param_1,param_2 - param_4);
    LCD_DrawPixel(param_1 - param_3,param_2 - param_4);
    LCD_DrawPixel(param_1 - param_4,param_3 + param_2);
    LCD_DrawPixel(param_1 - param_4,param_2 - param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000b1968  addi -0x28,sp,sp
ram:000b196c  st.w lp,0x24[sp]
ram:000b1970  st.w r21,0x20[sp]
ram:000b1974  st.w r22,0x1c[sp]
ram:000b1978  st.w r23,0x18[sp]
ram:000b197c  st.w r24,0x14[sp]
ram:000b1980  st.w r25,0x10[sp]
ram:000b1984  st.w r26,0xc[sp]
ram:000b1988  st.w r27,0x8[sp]
ram:000b198c  st.w r28,0x4[sp]
ram:000b1990  st.w r29,0x0[sp]
ram:000b1994  mov r6,r29
ram:000b1996  mov r7,r28
ram:000b1998  mov r8,r21
ram:000b199a  mov r9,r27
ram:000b199c  mov r21,r26
ram:000b199e  add r29,r26
ram:000b19a0  mov r27,r25
ram:000b19a2  add r28,r25
ram:000b19a4  mov r26,r6
ram:000b19a6  mov r25,r7
ram:000b19a8  jarl 0x000b2264,lp
ram:000b19ac  mov r29,r24
ram:000b19ae  sub r21,r24
ram:000b19b0  mov r24,r6
ram:000b19b2  mov r25,r7
ram:000b19b4  jarl 0x000b2264,lp
ram:000b19b8  mov r27,r25
ram:000b19ba  add r29,r25
ram:000b19bc  mov r21,r23
ram:000b19be  add r28,r23
ram:000b19c0  mov r25,r6
ram:000b19c2  mov r23,r7
ram:000b19c4  jarl 0x000b2264,lp
ram:000b19c8  mov r28,r22
ram:000b19ca  sub r21,r22
ram:000b19cc  mov r25,r6
ram:000b19ce  mov r22,r7
ram:000b19d0  jarl 0x000b2264,lp
ram:000b19d4  cmp r0,r27
ram:000b19d6  be 0x000b19fc
ram:000b19d8  sub r27,r28
ram:000b19da  mov r26,r6
ram:000b19dc  mov r28,r7
ram:000b19de  jarl 0x000b2264,lp
ram:000b19e2  mov r24,r6
ram:000b19e4  mov r28,r7
ram:000b19e6  jarl 0x000b2264,lp
ram:000b19ea  sub r27,r29
ram:000b19ec  mov r29,r6
ram:000b19ee  mov r23,r7
ram:000b19f0  jarl 0x000b2264,lp
ram:000b19f4  mov r29,r6
ram:000b19f6  mov r22,r7
ram:000b19f8  jarl 0x000b2264,lp
ram:000b19fc  LAB_ram_000b19fc: ld.w 0x20[sp],r21
ram:000b1a00  ld.w 0x1c[sp],r22
ram:000b1a04  ld.w 0x18[sp],r23
ram:000b1a08  ld.w 0x14[sp],r24
ram:000b1a0c  ld.w 0x10[sp],r25
ram:000b1a10  ld.w 0xc[sp],r26
ram:000b1a14  ld.w 0x8[sp],r27
ram:000b1a18  ld.w 0x4[sp],r28
ram:000b1a1c  ld.w 0x0[sp],r29
ram:000b1a20  ld.w 0x24[sp],lp
ram:000b1a24  addi 0x28,sp,sp
ram:000b1a28  jmp [lp]
*/
