// memdev_DrawBitLine_8_lut @ ram:000b27e0  (200 bytes)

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
ram:000b27e0  addi -0x20,sp,sp
ram:000b27e4  st.w lp,0x1c[sp]
ram:000b27e8  st.w r26,0xc[sp]
ram:000b27ec  mov r6,r26
ram:000b27ee  st.w r25,0x10[sp]
ram:000b27f2  mov r7,r25
ram:000b27f4  st.w r23,0x18[sp]
ram:000b27f8  mov r8,r23
ram:000b27fa  st.w r29,0x0[sp]
ram:000b27fe  mov r9,r29
ram:000b2800  st.w r24,0x14[sp]
ram:000b2804  st.w r27,0x8[sp]
ram:000b2808  st.w r28,0x4[sp]
ram:000b280c  movhi 0x10d,r0,r17
ram:000b2810  ld.b 0x46c0[r17],r17
ram:000b2814  ld.w 0x20[sp],r28
ram:000b2818  ld.w 0x24[sp],r24
ram:000b281c  ld.w 0x28[sp],r27
ram:000b2820  andi 0x3,r17,r15
ram:000b2824  be 0x000b282c
ram:000b2826  cmp 0x2,r15
ram:000b2828  be 0x000b2848
ram:000b282a  br 0x000b2882
ram:000b282c  LAB_ram_000b282c: ld.b 0x0[r29],r13
ram:000b2830  andi 0xff,r13,r13
ram:000b2834  add r24,r13
ram:000b2836  ld.b 0x0[r13],r12
ram:000b283a  add 0x1,r29
ram:000b283c  st.b r12,0x0[r27]
ram:000b2840  add 0x1,r27
ram:000b2842  add -0x1,r28
ram:000b2844  bne 0x000b282c
ram:000b2846  br 0x000b2882
ram:000b2848  LAB_ram_000b2848: ld.b 0x0[r29],r10
ram:000b284c  andi 0xff,r10,r10
ram:000b2850  be 0x000b2878
ram:000b2852  add r24,r10
ram:000b2854  ld.b 0x0[r10],r17
ram:000b2858  cmp r0,r26
ram:000b285a  st.b r17,0x0[r27]
ram:000b285e  be 0x000b2878
ram:000b2860  ld.w 0x8[r26],r16
ram:000b2864  mov r25,r7
ram:000b2866  mov r26,r6
ram:000b2868  ld.w 0x0[r16],r16
ram:000b286c  movhi 0xb,r0,lp
ram:000b2870  movea 0x2878,lp,lp
ram:000b2874  mov r23,r8
ram:000b2876  jmp [r16]
ram:000b2878  LAB_ram_000b2878: add 0x1,r25
ram:000b287a  add 0x1,r27
ram:000b287c  add 0x1,r29
ram:000b287e  add -0x1,r28
ram:000b2880  bne 0x000b2848
ram:000b2882  LAB_ram_000b2882: ld.w 0x18[sp],r23
ram:000b2886  ld.w 0x14[sp],r24
ram:000b288a  ld.w 0x10[sp],r25
ram:000b288e  ld.w 0xc[sp],r26
ram:000b2892  ld.w 0x8[sp],r27
ram:000b2896  ld.w 0x4[sp],r28
ram:000b289a  ld.w 0x0[sp],r29
ram:000b289e  ld.w 0x1c[sp],lp
ram:000b28a2  addi 0x20,sp,sp
ram:000b28a6  jmp [lp]
*/
