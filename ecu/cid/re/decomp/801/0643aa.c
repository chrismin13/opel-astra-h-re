// CTypewriter_OnPaint @ ram:000643aa  (378 bytes)

/* Pictures and lines of the keyboard */

undefined4 CTypewriter_OnPaint(int param_1)

{
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x488) != 0) {
    for (uVar3 = 0; uVar3 < *(ushort *)(*(int *)(param_1 + 0x488) + 0x18); uVar3 = uVar3 + 1 & 0xff)
    {
      psVar1 = (short *)Tpl_PagePicture(&g_template_db,
                                        *(undefined2 *)
                                         (uVar3 * 2 + *(int *)(*(int *)(param_1 + 0x488) + 0x14)));
      if (psVar1 != (short *)0x0) {
        uVar2 = Tpl_Picture(&g_template_db,(int)psVar1[4]);
        GL_DrawBitmap(uVar2,(int)*psVar1,(int)psVar1[1]);
        Watchdog_Kick5ms_copy_c();
      }
    }
    uVar3 = 0;
    do {
      psVar1 = (short *)Tpl_Line(&g_template_db,
                                 (int)*(short *)(uVar3 * 2 +
                                                *(int *)(*(int *)(param_1 + 0x488) + 0xc)));
      if (psVar1 != (short *)0x0) {
        uVar2 = Tpl_ColorB(&g_template_db,(char)psVar1[4]);
        CWnd_SetColor(param_1,uVar2);
        LCD_FillRect((int)*psVar1,(int)psVar1[1],(int)(short)(psVar1[2] + *psVar1 + -1),
                     (int)(short)(psVar1[3] + psVar1[1] + -1));
        Watchdog_Kick5ms_copy_c();
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 4);
    uVar3 = 0x14;
    if (*(char *)(param_1 + 0x185) == '\x02') {
      uVar3 = 4;
    }
    for (; uVar3 < *(ushort *)(*(int *)(param_1 + 0x488) + 0x10); uVar3 = uVar3 + 1 & 0xff) {
      psVar1 = (short *)Tpl_Line(&g_template_db,
                                 (int)*(short *)(uVar3 * 2 +
                                                *(int *)(*(int *)(param_1 + 0x488) + 0xc)));
      if (psVar1 != (short *)0x0) {
        uVar2 = Tpl_ColorB(&g_template_db,(char)psVar1[4]);
        CWnd_SetColor(param_1,uVar2);
        LCD_FillRect((int)*psVar1,(int)psVar1[1],(int)(short)(psVar1[2] + *psVar1 + -1),
                     (int)(short)(psVar1[3] + psVar1[1] + -1));
        Watchdog_Kick5ms_copy_c();
      }
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:000643aa  addi -0x18,sp,sp
ram:000643ae  st.w lp,0x14[sp]
ram:000643b2  st.w r25,0x10[sp]
ram:000643b6  st.w r26,0xc[sp]
ram:000643ba  st.w r27,0x8[sp]
ram:000643be  st.w r29,0x0[sp]
ram:000643c2  st.w r28,0x4[sp]
ram:000643c6  mov r6,r28
ram:000643c8  ld.w 0x488[r28],r17
ram:000643cc  cmp r0,r17
ram:000643ce  bne 0x000643d4
ram:000643d0  jr 0x00064504
ram:000643d4  LAB_ram_000643d4: mov 0x10a9130,r26
ram:000643da  mov 0x0,r29
ram:000643dc  br 0x0006441a
ram:000643de  LAB_ram_000643de: ld.w 0x14[r10],r13
ram:000643e2  mov r29,r16
ram:000643e4  shl 0x1,r16
ram:000643e6  mov r26,r25
ram:000643e8  add r13,r16
ram:000643ea  ld.hu 0x0[r16],r7
ram:000643ee  mov r25,r6
ram:000643f0  jarl 0x0005d778,lp
ram:000643f4  mov r10,r27
ram:000643f6  cmp r0,r27
ram:000643f8  be 0x00064416
ram:000643fa  ld.h 0x8[r27],r7
ram:000643fe  mov r25,r6
ram:00064400  jarl 0x0005d72a,lp
ram:00064404  ld.h 0x0[r27],r7
ram:00064408  ld.h 0x2[r27],r8
ram:0006440c  mov r10,r6
ram:0006440e  jarl 0x000b16c8,lp
ram:00064412  jarl 0x00064348,lp
ram:00064416  LAB_ram_00064416: add 0x1,r29
ram:00064418  zxb r29
ram:0006441a  LAB_ram_0006441a: ld.w 0x488[r28],r10
ram:0006441e  ld.hu 0x18[r10],r15
ram:00064422  cmp r15,r29
ram:00064424  bc 0x000643de
ram:00064426  mov 0x0,r29
ram:00064428  LAB_ram_00064428: ld.w 0x488[r28],r10
ram:0006442c  mov r29,r13
ram:0006442e  ld.w 0xc[r10],r10
ram:00064432  mov r26,r25
ram:00064434  shl 0x1,r13
ram:00064436  add r10,r13
ram:00064438  ld.h 0x0[r13],r7
ram:0006443c  mov r25,r6
ram:0006443e  jarl 0x0005d6c4,lp
ram:00064442  mov r10,r27
ram:00064444  cmp r0,r27
ram:00064446  be 0x00064482
ram:00064448  ld.bu 0x8[r27],r7
ram:0006444c  mov r25,r6
ram:0006444e  jarl 0x0005d5ce,lp
ram:00064452  mov r28,r6
ram:00064454  mov r10,r7
ram:00064456  jarl 0x00067490,lp
ram:0006445a  ld.hu 0x4[r27],r14
ram:0006445e  ld.h 0x0[r27],r6
ram:00064462  ld.h 0x2[r27],r7
ram:00064466  ld.hu 0x6[r27],r12
ram:0006446a  add r6,r14
ram:0006446c  addi -0x1,r14,r8
ram:00064470  sxh r8
ram:00064472  add r7,r12
ram:00064474  addi -0x1,r12,r9
ram:00064478  sxh r9
ram:0006447a  jarl 0x000b2d3e,lp
ram:0006447e  jarl 0x00064348,lp
ram:00064482  LAB_ram_00064482: add 0x1,r29
ram:00064484  zxb r29
ram:00064486  cmp 0x4,r29
ram:00064488  bc 0x00064428
ram:0006448a  ld.bu 0x185[r28],r15
ram:0006448e  movea 0x14,r0,r29
ram:00064492  cmp 0x2,r15
ram:00064494  bne 0x000644f8
ram:00064496  mov 0x4,r29
ram:00064498  br 0x000644f8
ram:0006449a  LAB_ram_0006449a: ld.w 0x488[r28],r10
ram:0006449e  mov r29,r13
ram:000644a0  ld.w 0xc[r10],r10
ram:000644a4  mov r26,r25
ram:000644a6  shl 0x1,r13
ram:000644a8  add r10,r13
ram:000644aa  ld.h 0x0[r13],r7
ram:000644ae  mov r25,r6
ram:000644b0  jarl 0x0005d6c4,lp
ram:000644b4  mov r10,r27
ram:000644b6  cmp r0,r27
ram:000644b8  be 0x000644f4
ram:000644ba  ld.bu 0x8[r27],r7
ram:000644be  mov r25,r6
ram:000644c0  jarl 0x0005d5ce,lp
ram:000644c4  mov r28,r6
ram:000644c6  mov r10,r7
ram:000644c8  jarl 0x00067490,lp
ram:000644cc  ld.hu 0x4[r27],r14
ram:000644d0  ld.h 0x0[r27],r6
ram:000644d4  ld.h 0x2[r27],r7
ram:000644d8  ld.hu 0x6[r27],r12
ram:000644dc  add r6,r14
ram:000644de  addi -0x1,r14,r8
ram:000644e2  sxh r8
ram:000644e4  add r7,r12
ram:000644e6  addi -0x1,r12,r9
ram:000644ea  sxh r9
ram:000644ec  jarl 0x000b2d3e,lp
ram:000644f0  jarl 0x00064348,lp
ram:000644f4  LAB_ram_000644f4: add 0x1,r29
ram:000644f6  zxb r29
ram:000644f8  LAB_ram_000644f8: ld.w 0x488[r28],r14
ram:000644fc  ld.hu 0x10[r14],r14
ram:00064500  cmp r14,r29
ram:00064502  bc 0x0006449a
ram:00064504  LAB_ram_00064504: ld.w 0x8[sp],r27
ram:00064508  ld.w 0x14[sp],lp
ram:0006450c  ld.w 0x0[sp],r29
ram:00064510  ld.w 0x4[sp],r28
ram:00064514  ld.w 0xc[sp],r26
ram:00064518  ld.w 0x10[sp],r25
ram:0006451c  mov 0x1,r10
ram:0006451e  addi 0x18,sp,sp
ram:00064522  jmp [lp]
*/
