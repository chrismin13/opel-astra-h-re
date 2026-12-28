// memdev_DrawBitLine_8 @ ram:000b3758  (166 bytes)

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
ram:000b3758  addi -0x1c,sp,sp
ram:000b375c  st.w lp,0x18[sp]
ram:000b3760  st.w r26,0xc[sp]
ram:000b3764  mov r6,r26
ram:000b3766  st.w r25,0x10[sp]
ram:000b376a  mov r7,r25
ram:000b376c  st.w r24,0x14[sp]
ram:000b3770  mov r8,r24
ram:000b3772  st.w r27,0x8[sp]
ram:000b3776  st.w r28,0x4[sp]
ram:000b377a  st.w r29,0x0[sp]
ram:000b377e  movhi 0x10d,r0,r17
ram:000b3782  ld.b 0x4fe8[r17],r17
ram:000b3786  mov r9,r29
ram:000b3788  ld.w 0x1c[sp],r28
ram:000b378c  ld.w 0x20[sp],r27
ram:000b3790  andi 0x3,r17,r15
ram:000b3794  be 0x000b379c
ram:000b3796  cmp 0x2,r15
ram:000b3798  be 0x000b37a8
ram:000b379a  br 0x000b37dc
ram:000b379c  LAB_ram_000b379c: mov r27,r6
ram:000b379e  mov r29,r7
ram:000b37a0  mov r28,r8
ram:000b37a2  jarl 0x000aacf8,lp
ram:000b37a6  br 0x000b37dc
ram:000b37a8  LAB_ram_000b37a8: ld.b 0x0[r29],r10
ram:000b37ac  andi 0xff,r10,r10
ram:000b37b0  be 0x000b37d2
ram:000b37b2  st.b r10,0x0[r27]
ram:000b37b6  cmp r0,r26
ram:000b37b8  be 0x000b37d2
ram:000b37ba  ld.w 0x8[r26],r12
ram:000b37be  mov r25,r7
ram:000b37c0  mov r26,r6
ram:000b37c2  ld.w 0x0[r12],r12
ram:000b37c6  movhi 0xb,r0,lp
ram:000b37ca  movea 0x37d2,lp,lp
ram:000b37ce  mov r24,r8
ram:000b37d0  jmp [r12]
ram:000b37d2  LAB_ram_000b37d2: add 0x1,r25
ram:000b37d4  add 0x1,r27
ram:000b37d6  add 0x1,r29
ram:000b37d8  add -0x1,r28
ram:000b37da  bne 0x000b37a8
ram:000b37dc  LAB_ram_000b37dc: ld.w 0x14[sp],r24
ram:000b37e0  ld.w 0x10[sp],r25
ram:000b37e4  ld.w 0xc[sp],r26
ram:000b37e8  ld.w 0x8[sp],r27
ram:000b37ec  ld.w 0x4[sp],r28
ram:000b37f0  ld.w 0x0[sp],r29
ram:000b37f4  ld.w 0x18[sp],lp
ram:000b37f8  addi 0x1c,sp,sp
ram:000b37fc  jmp [lp]
*/
