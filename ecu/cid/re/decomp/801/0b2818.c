// gl_circle_8_points @ ram:000b2818  (194 bytes)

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
ram:000b2818  addi -0x28,sp,sp
ram:000b281c  st.w lp,0x24[sp]
ram:000b2820  st.w r21,0x20[sp]
ram:000b2824  st.w r22,0x1c[sp]
ram:000b2828  st.w r23,0x18[sp]
ram:000b282c  st.w r24,0x14[sp]
ram:000b2830  st.w r25,0x10[sp]
ram:000b2834  st.w r26,0xc[sp]
ram:000b2838  st.w r27,0x8[sp]
ram:000b283c  st.w r28,0x4[sp]
ram:000b2840  st.w r29,0x0[sp]
ram:000b2844  mov r6,r29
ram:000b2846  mov r7,r28
ram:000b2848  mov r8,r21
ram:000b284a  mov r9,r27
ram:000b284c  mov r21,r26
ram:000b284e  add r29,r26
ram:000b2850  mov r27,r25
ram:000b2852  add r28,r25
ram:000b2854  mov r26,r6
ram:000b2856  mov r25,r7
ram:000b2858  jarl 0x000b3114,lp
ram:000b285c  mov r29,r24
ram:000b285e  sub r21,r24
ram:000b2860  mov r24,r6
ram:000b2862  mov r25,r7
ram:000b2864  jarl 0x000b3114,lp
ram:000b2868  mov r27,r25
ram:000b286a  add r29,r25
ram:000b286c  mov r21,r23
ram:000b286e  add r28,r23
ram:000b2870  mov r25,r6
ram:000b2872  mov r23,r7
ram:000b2874  jarl 0x000b3114,lp
ram:000b2878  mov r28,r22
ram:000b287a  sub r21,r22
ram:000b287c  mov r25,r6
ram:000b287e  mov r22,r7
ram:000b2880  jarl 0x000b3114,lp
ram:000b2884  cmp r0,r27
ram:000b2886  be 0x000b28ac
ram:000b2888  sub r27,r28
ram:000b288a  mov r26,r6
ram:000b288c  mov r28,r7
ram:000b288e  jarl 0x000b3114,lp
ram:000b2892  mov r24,r6
ram:000b2894  mov r28,r7
ram:000b2896  jarl 0x000b3114,lp
ram:000b289a  sub r27,r29
ram:000b289c  mov r29,r6
ram:000b289e  mov r23,r7
ram:000b28a0  jarl 0x000b3114,lp
ram:000b28a4  mov r29,r6
ram:000b28a6  mov r22,r7
ram:000b28a8  jarl 0x000b3114,lp
ram:000b28ac  LAB_ram_000b28ac: ld.w 0x20[sp],r21
ram:000b28b0  ld.w 0x1c[sp],r22
ram:000b28b4  ld.w 0x18[sp],r23
ram:000b28b8  ld.w 0x14[sp],r24
ram:000b28bc  ld.w 0x10[sp],r25
ram:000b28c0  ld.w 0xc[sp],r26
ram:000b28c4  ld.w 0x8[sp],r27
ram:000b28c8  ld.w 0x4[sp],r28
ram:000b28cc  ld.w 0x0[sp],r29
ram:000b28d0  ld.w 0x24[sp],lp
ram:000b28d4  addi 0x28,sp,sp
ram:000b28d8  jmp [lp]
*/
