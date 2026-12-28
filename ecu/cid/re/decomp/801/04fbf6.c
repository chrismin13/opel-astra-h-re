// Page_DrawLines @ ram:0004fbf6  (206 bytes)

/* (numbers, count) filled rectangles, with conditions 1 and 2 */

void Page_DrawLines(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    if ((param_3 & 0xffff) <= uVar4) {
      return;
    }
    psVar1 = (short *)Tpl_Line(&g_template_db,(int)*(short *)(uVar4 * 2 + param_2));
    if (psVar1 != (short *)0x0) {
      if (*(char *)((int)psVar1 + 9) == '\x01') {
        uVar2 = radio_type_bit4();
LAB_ram_0004fc5c:
        if (uVar2 == 0) goto LAB_ram_0004fc9a;
      }
      else if (*(char *)((int)psVar1 + 9) == '\x02') {
        uVar3 = CNaviPictogram_Get();
        uVar2 = CNaviPictogram_BarVisible(uVar3);
        uVar2 = uVar2 & 0xff;
        goto LAB_ram_0004fc5c;
      }
      uVar3 = Tpl_ColorB(&g_template_db,(char)psVar1[4]);
      CWnd_SetColor(param_1,uVar3);
      LCD_FillRect((int)*psVar1,(int)psVar1[1],(int)(short)(psVar1[2] + *psVar1 + -1),
                   (int)(short)(psVar1[3] + psVar1[1] + -1));
      Watchdog_Kick5ms();
    }
LAB_ram_0004fc9a:
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0004fbf6  addi -0x1c,sp,sp
ram:0004fbfa  st.w lp,0x18[sp]
ram:0004fbfe  st.w r24,0x14[sp]
ram:0004fc02  st.w r25,0x10[sp]
ram:0004fc06  st.w r26,0xc[sp]
ram:0004fc0a  st.w r27,0x8[sp]
ram:0004fc0e  st.w r28,0x4[sp]
ram:0004fc12  st.w r29,0x0[sp]
ram:0004fc16  mov r6,r25
ram:0004fc18  mov r7,r24
ram:0004fc1a  mov r8,r27
ram:0004fc1c  zxh r27
ram:0004fc1e  mov 0x0,r28
ram:0004fc20  br 0x0004fc9e
ram:0004fc22  LAB_ram_0004fc22: mov r28,r17
ram:0004fc24  shl 0x1,r17
ram:0004fc26  add r24,r17
ram:0004fc28  ld.h 0x0[r17],r7
ram:0004fc2c  mov 0x10a9130,r26
ram:0004fc32  mov r26,r6
ram:0004fc34  jarl 0x0005d6c4,lp
ram:0004fc38  mov r10,r29
ram:0004fc3a  cmp r0,r29
ram:0004fc3c  be 0x0004fc9a
ram:0004fc3e  ld.bu 0x9[r29],r11
ram:0004fc42  cmp 0x1,r11
ram:0004fc44  bne 0x0004fc4c
ram:0004fc46  jarl 0x00039250,lp
ram:0004fc4a  br 0x0004fc5c
ram:0004fc4c  LAB_ram_0004fc4c: cmp 0x2,r11
ram:0004fc4e  bne 0x0004fc60
ram:0004fc50  jarl 0x0005729a,lp
ram:0004fc54  mov r10,r6
ram:0004fc56  jarl 0x00056978,lp
ram:0004fc5a  zxb r10
ram:0004fc5c  LAB_ram_0004fc5c: cmp r0,r10
ram:0004fc5e  be 0x0004fc9a
ram:0004fc60  LAB_ram_0004fc60: ld.bu 0x8[r29],r7
ram:0004fc64  mov r26,r6
ram:0004fc66  jarl 0x0005d5ce,lp
ram:0004fc6a  mov r25,r6
ram:0004fc6c  mov r10,r7
ram:0004fc6e  jarl 0x00067490,lp
ram:0004fc72  ld.hu 0x4[r29],r16
ram:0004fc76  ld.h 0x0[r29],r6
ram:0004fc7a  ld.h 0x2[r29],r7
ram:0004fc7e  ld.hu 0x6[r29],r14
ram:0004fc82  add r6,r16
ram:0004fc84  addi -0x1,r16,r8
ram:0004fc88  sxh r8
ram:0004fc8a  add r7,r14
ram:0004fc8c  addi -0x1,r14,r9
ram:0004fc90  sxh r9
ram:0004fc92  jarl 0x000b2d3e,lp
ram:0004fc96  jarl 0x0004fb10,lp
ram:0004fc9a  LAB_ram_0004fc9a: add 0x1,r28
ram:0004fc9c  zxb r28
ram:0004fc9e  LAB_ram_0004fc9e: cmp r27,r28
ram:0004fca0  bc 0x0004fc22
ram:0004fca2  ld.w 0x14[sp],r24
ram:0004fca6  ld.w 0x10[sp],r25
ram:0004fcaa  ld.w 0xc[sp],r26
ram:0004fcae  ld.w 0x8[sp],r27
ram:0004fcb2  ld.w 0x4[sp],r28
ram:0004fcb6  ld.w 0x0[sp],r29
ram:0004fcba  ld.w 0x18[sp],lp
ram:0004fcbe  addi 0x1c,sp,sp
ram:0004fcc2  jmp [lp]
*/
