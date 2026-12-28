// memdev_DrawBitLine_8_lut @ ram:000b3690  (200 bytes)

/* 8-bit line with colour table */

void memdev_DrawBitLine_8_lut
               (int param_1,int param_2,undefined4 param_3,byte *param_4,int param_5,int param_6,
               undefined1 *param_7)

{
  byte bVar1;
  bool bVar2;
  
  if ((g_lcd_draw_mode & 3) == 0) {
    do {
      bVar1 = *param_4;
      param_4 = param_4 + 1;
      *param_7 = *(undefined1 *)((uint)bVar1 + param_6);
      param_7 = param_7 + 1;
      bVar2 = param_5 != 1;
      param_5 = param_5 + -1;
    } while (bVar2);
  }
  else if ((g_lcd_draw_mode & 3) == 2) {
    do {
      if ((*param_4 != 0) && (*param_7 = *(undefined1 *)((uint)*param_4 + param_6), param_1 != 0)) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
      }
      param_2 = param_2 + 1;
      param_7 = param_7 + 1;
      param_4 = param_4 + 1;
      bVar2 = param_5 != 1;
      param_5 = param_5 + -1;
    } while (bVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000b3690  addi -0x20,sp,sp
ram:000b3694  st.w lp,0x1c[sp]
ram:000b3698  st.w r26,0xc[sp]
ram:000b369c  mov r6,r26
ram:000b369e  st.w r25,0x10[sp]
ram:000b36a2  mov r7,r25
ram:000b36a4  st.w r23,0x18[sp]
ram:000b36a8  mov r8,r23
ram:000b36aa  st.w r29,0x0[sp]
ram:000b36ae  mov r9,r29
ram:000b36b0  st.w r24,0x14[sp]
ram:000b36b4  st.w r27,0x8[sp]
ram:000b36b8  st.w r28,0x4[sp]
ram:000b36bc  movhi 0x10d,r0,r17
ram:000b36c0  ld.b 0x4fe8[r17],r17
ram:000b36c4  ld.w 0x20[sp],r28
ram:000b36c8  ld.w 0x24[sp],r24
ram:000b36cc  ld.w 0x28[sp],r27
ram:000b36d0  andi 0x3,r17,r15
ram:000b36d4  be 0x000b36dc
ram:000b36d6  cmp 0x2,r15
ram:000b36d8  be 0x000b36f8
ram:000b36da  br 0x000b3732
ram:000b36dc  LAB_ram_000b36dc: ld.b 0x0[r29],r13
ram:000b36e0  andi 0xff,r13,r13
ram:000b36e4  add r24,r13
ram:000b36e6  ld.b 0x0[r13],r12
ram:000b36ea  add 0x1,r29
ram:000b36ec  st.b r12,0x0[r27]
ram:000b36f0  add 0x1,r27
ram:000b36f2  add -0x1,r28
ram:000b36f4  bne 0x000b36dc
ram:000b36f6  br 0x000b3732
ram:000b36f8  LAB_ram_000b36f8: ld.b 0x0[r29],r10
ram:000b36fc  andi 0xff,r10,r10
ram:000b3700  be 0x000b3728
ram:000b3702  add r24,r10
ram:000b3704  ld.b 0x0[r10],r17
ram:000b3708  cmp r0,r26
ram:000b370a  st.b r17,0x0[r27]
ram:000b370e  be 0x000b3728
ram:000b3710  ld.w 0x8[r26],r16
ram:000b3714  mov r25,r7
ram:000b3716  mov r26,r6
ram:000b3718  ld.w 0x0[r16],r16
ram:000b371c  movhi 0xb,r0,lp
ram:000b3720  movea 0x3728,lp,lp
ram:000b3724  mov r23,r8
ram:000b3726  jmp [r16]
ram:000b3728  LAB_ram_000b3728: add 0x1,r25
ram:000b372a  add 0x1,r27
ram:000b372c  add 0x1,r29
ram:000b372e  add -0x1,r28
ram:000b3730  bne 0x000b36f8
ram:000b3732  LAB_ram_000b3732: ld.w 0x18[sp],r23
ram:000b3736  ld.w 0x14[sp],r24
ram:000b373a  ld.w 0x10[sp],r25
ram:000b373e  ld.w 0xc[sp],r26
ram:000b3742  ld.w 0x8[sp],r27
ram:000b3746  ld.w 0x4[sp],r28
ram:000b374a  ld.w 0x0[sp],r29
ram:000b374e  ld.w 0x1c[sp],lp
ram:000b3752  addi 0x20,sp,sp
ram:000b3756  jmp [lp]
*/
