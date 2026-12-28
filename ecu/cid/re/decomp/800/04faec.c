// Page_DrawLines @ ram:0004faec  (206 bytes)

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
LAB_ram_0004fb52:
        if (uVar2 == 0) goto LAB_ram_0004fb90;
      }
      else if (*(char *)((int)psVar1 + 9) == '\x02') {
        uVar3 = CNaviPictogram_Get();
        uVar2 = CNaviPictogram_BarVisible(uVar3);
        uVar2 = uVar2 & 0xff;
        goto LAB_ram_0004fb52;
      }
      uVar3 = Tpl_ColorB(&g_template_db,(char)psVar1[4]);
      CWnd_SetColor(param_1,uVar3);
      LCD_FillRect((int)*psVar1,(int)psVar1[1],(int)(short)(psVar1[2] + *psVar1 + -1),
                   (int)(short)(psVar1[3] + psVar1[1] + -1));
      Watchdog_Kick5ms();
    }
LAB_ram_0004fb90:
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0004faec  addi -0x1c,sp,sp
ram:0004faf0  st.w lp,0x18[sp]
ram:0004faf4  st.w r24,0x14[sp]
ram:0004faf8  st.w r25,0x10[sp]
ram:0004fafc  st.w r26,0xc[sp]
ram:0004fb00  st.w r27,0x8[sp]
ram:0004fb04  st.w r28,0x4[sp]
ram:0004fb08  st.w r29,0x0[sp]
ram:0004fb0c  mov r6,r25
ram:0004fb0e  mov r7,r24
ram:0004fb10  mov r8,r27
ram:0004fb12  zxh r27
ram:0004fb14  mov 0x0,r28
ram:0004fb16  br 0x0004fb94
ram:0004fb18  LAB_ram_0004fb18: mov r28,r17
ram:0004fb1a  shl 0x1,r17
ram:0004fb1c  add r24,r17
ram:0004fb1e  ld.h 0x0[r17],r7
ram:0004fb22  mov 0x10a9004,r26
ram:0004fb28  mov r26,r6
ram:0004fb2a  jarl 0x0005d5a2,lp
ram:0004fb2e  mov r10,r29
ram:0004fb30  cmp r0,r29
ram:0004fb32  be 0x0004fb90
ram:0004fb34  ld.bu 0x9[r29],r11
ram:0004fb38  cmp 0x1,r11
ram:0004fb3a  bne 0x0004fb42
ram:0004fb3c  jarl 0x0003923e,lp
ram:0004fb40  br 0x0004fb52
ram:0004fb42  LAB_ram_0004fb42: cmp 0x2,r11
ram:0004fb44  bne 0x0004fb56
ram:0004fb46  jarl 0x00057178,lp
ram:0004fb4a  mov r10,r6
ram:0004fb4c  jarl 0x00056856,lp
ram:0004fb50  zxb r10
ram:0004fb52  LAB_ram_0004fb52: cmp r0,r10
ram:0004fb54  be 0x0004fb90
ram:0004fb56  LAB_ram_0004fb56: ld.bu 0x8[r29],r7
ram:0004fb5a  mov r26,r6
ram:0004fb5c  jarl 0x0005d4ac,lp
ram:0004fb60  mov r25,r6
ram:0004fb62  mov r10,r7
ram:0004fb64  jarl 0x0006736e,lp
ram:0004fb68  ld.hu 0x4[r29],r16
ram:0004fb6c  ld.h 0x0[r29],r6
ram:0004fb70  ld.h 0x2[r29],r7
ram:0004fb74  ld.hu 0x6[r29],r14
ram:0004fb78  add r6,r16
ram:0004fb7a  addi -0x1,r16,r8
ram:0004fb7e  sxh r8
ram:0004fb80  add r7,r14
ram:0004fb82  addi -0x1,r14,r9
ram:0004fb86  sxh r9
ram:0004fb88  jarl 0x000b1e8e,lp
ram:0004fb8c  jarl 0x0004fa06,lp
ram:0004fb90  LAB_ram_0004fb90: add 0x1,r28
ram:0004fb92  zxb r28
ram:0004fb94  LAB_ram_0004fb94: cmp r27,r28
ram:0004fb96  bc 0x0004fb18
ram:0004fb98  ld.w 0x14[sp],r24
ram:0004fb9c  ld.w 0x10[sp],r25
ram:0004fba0  ld.w 0xc[sp],r26
ram:0004fba4  ld.w 0x8[sp],r27
ram:0004fba8  ld.w 0x4[sp],r28
ram:0004fbac  ld.w 0x0[sp],r29
ram:0004fbb0  ld.w 0x18[sp],lp
ram:0004fbb4  addi 0x1c,sp,sp
ram:0004fbb8  jmp [lp]
*/
