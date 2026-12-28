// memdev_DrawBitLine_8 @ ram:000b28a8  (166 bytes)

/* 8-bit line, copy or transparent */

void memdev_DrawBitLine_8
               (int param_1,int param_2,undefined4 param_3,char *param_4,int param_5,char *param_6)

{
  bool bVar1;
  
  if ((g_lcd_draw_mode & 3) == 0) {
    memcpy(param_6,param_4,param_5);
  }
  else if ((g_lcd_draw_mode & 3) == 2) {
    do {
      if ((*param_4 != '\0') && (*param_6 = *param_4, param_1 != 0)) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
      }
      param_2 = param_2 + 1;
      param_6 = param_6 + 1;
      param_4 = param_4 + 1;
      bVar1 = param_5 != 1;
      param_5 = param_5 + -1;
    } while (bVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b28a8  addi -0x1c,sp,sp
ram:000b28ac  st.w lp,0x18[sp]
ram:000b28b0  st.w r26,0xc[sp]
ram:000b28b4  mov r6,r26
ram:000b28b6  st.w r25,0x10[sp]
ram:000b28ba  mov r7,r25
ram:000b28bc  st.w r24,0x14[sp]
ram:000b28c0  mov r8,r24
ram:000b28c2  st.w r27,0x8[sp]
ram:000b28c6  st.w r28,0x4[sp]
ram:000b28ca  st.w r29,0x0[sp]
ram:000b28ce  movhi 0x10d,r0,r17
ram:000b28d2  ld.b 0x46c0[r17],r17
ram:000b28d6  mov r9,r29
ram:000b28d8  ld.w 0x1c[sp],r28
ram:000b28dc  ld.w 0x20[sp],r27
ram:000b28e0  andi 0x3,r17,r15
ram:000b28e4  be 0x000b28ec
ram:000b28e6  cmp 0x2,r15
ram:000b28e8  be 0x000b28f8
ram:000b28ea  br 0x000b292c
ram:000b28ec  LAB_ram_000b28ec: mov r27,r6
ram:000b28ee  mov r29,r7
ram:000b28f0  mov r28,r8
ram:000b28f2  jarl 0x000a9e48,lp
ram:000b28f6  br 0x000b292c
ram:000b28f8  LAB_ram_000b28f8: ld.b 0x0[r29],r10
ram:000b28fc  andi 0xff,r10,r10
ram:000b2900  be 0x000b2922
ram:000b2902  st.b r10,0x0[r27]
ram:000b2906  cmp r0,r26
ram:000b2908  be 0x000b2922
ram:000b290a  ld.w 0x8[r26],r12
ram:000b290e  mov r25,r7
ram:000b2910  mov r26,r6
ram:000b2912  ld.w 0x0[r12],r12
ram:000b2916  movhi 0xb,r0,lp
ram:000b291a  movea 0x2922,lp,lp
ram:000b291e  mov r24,r8
ram:000b2920  jmp [r12]
ram:000b2922  LAB_ram_000b2922: add 0x1,r25
ram:000b2924  add 0x1,r27
ram:000b2926  add 0x1,r29
ram:000b2928  add -0x1,r28
ram:000b292a  bne 0x000b28f8
ram:000b292c  LAB_ram_000b292c: ld.w 0x14[sp],r24
ram:000b2930  ld.w 0x10[sp],r25
ram:000b2934  ld.w 0xc[sp],r26
ram:000b2938  ld.w 0x8[sp],r27
ram:000b293c  ld.w 0x4[sp],r28
ram:000b2940  ld.w 0x0[sp],r29
ram:000b2944  ld.w 0x18[sp],lp
ram:000b2948  addi 0x1c,sp,sp
ram:000b294c  jmp [lp]
*/
