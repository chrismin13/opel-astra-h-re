// CTypewriter_OnPaint @ ram:00064288  (378 bytes)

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
ram:00064288  addi -0x18,sp,sp
ram:0006428c  st.w lp,0x14[sp]
ram:00064290  st.w r25,0x10[sp]
ram:00064294  st.w r26,0xc[sp]
ram:00064298  st.w r27,0x8[sp]
ram:0006429c  st.w r29,0x0[sp]
ram:000642a0  st.w r28,0x4[sp]
ram:000642a4  mov r6,r28
ram:000642a6  ld.w 0x488[r28],r17
ram:000642aa  cmp r0,r17
ram:000642ac  bne 0x000642b2
ram:000642ae  jr 0x000643e2
ram:000642b2  LAB_ram_000642b2: mov 0x10a9004,r26
ram:000642b8  mov 0x0,r29
ram:000642ba  br 0x000642f8
ram:000642bc  LAB_ram_000642bc: ld.w 0x14[r10],r13
ram:000642c0  mov r29,r16
ram:000642c2  shl 0x1,r16
ram:000642c4  mov r26,r25
ram:000642c6  add r13,r16
ram:000642c8  ld.hu 0x0[r16],r7
ram:000642cc  mov r25,r6
ram:000642ce  jarl 0x0005d656,lp
ram:000642d2  mov r10,r27
ram:000642d4  cmp r0,r27
ram:000642d6  be 0x000642f4
ram:000642d8  ld.h 0x8[r27],r7
ram:000642dc  mov r25,r6
ram:000642de  jarl 0x0005d608,lp
ram:000642e2  ld.h 0x0[r27],r7
ram:000642e6  ld.h 0x2[r27],r8
ram:000642ea  mov r10,r6
ram:000642ec  jarl 0x000b0818,lp
ram:000642f0  jarl 0x00064226,lp
ram:000642f4  LAB_ram_000642f4: add 0x1,r29
ram:000642f6  zxb r29
ram:000642f8  LAB_ram_000642f8: ld.w 0x488[r28],r10
ram:000642fc  ld.hu 0x18[r10],r15
ram:00064300  cmp r15,r29
ram:00064302  bc 0x000642bc
ram:00064304  mov 0x0,r29
ram:00064306  LAB_ram_00064306: ld.w 0x488[r28],r10
ram:0006430a  mov r29,r13
ram:0006430c  ld.w 0xc[r10],r10
ram:00064310  mov r26,r25
ram:00064312  shl 0x1,r13
ram:00064314  add r10,r13
ram:00064316  ld.h 0x0[r13],r7
ram:0006431a  mov r25,r6
ram:0006431c  jarl 0x0005d5a2,lp
ram:00064320  mov r10,r27
ram:00064322  cmp r0,r27
ram:00064324  be 0x00064360
ram:00064326  ld.bu 0x8[r27],r7
ram:0006432a  mov r25,r6
ram:0006432c  jarl 0x0005d4ac,lp
ram:00064330  mov r28,r6
ram:00064332  mov r10,r7
ram:00064334  jarl 0x0006736e,lp
ram:00064338  ld.hu 0x4[r27],r14
ram:0006433c  ld.h 0x0[r27],r6
ram:00064340  ld.h 0x2[r27],r7
ram:00064344  ld.hu 0x6[r27],r12
ram:00064348  add r6,r14
ram:0006434a  addi -0x1,r14,r8
ram:0006434e  sxh r8
ram:00064350  add r7,r12
ram:00064352  addi -0x1,r12,r9
ram:00064356  sxh r9
ram:00064358  jarl 0x000b1e8e,lp
ram:0006435c  jarl 0x00064226,lp
ram:00064360  LAB_ram_00064360: add 0x1,r29
ram:00064362  zxb r29
ram:00064364  cmp 0x4,r29
ram:00064366  bc 0x00064306
ram:00064368  ld.bu 0x185[r28],r15
ram:0006436c  movea 0x14,r0,r29
ram:00064370  cmp 0x2,r15
ram:00064372  bne 0x000643d6
ram:00064374  mov 0x4,r29
ram:00064376  br 0x000643d6
ram:00064378  LAB_ram_00064378: ld.w 0x488[r28],r10
ram:0006437c  mov r29,r13
ram:0006437e  ld.w 0xc[r10],r10
ram:00064382  mov r26,r25
ram:00064384  shl 0x1,r13
ram:00064386  add r10,r13
ram:00064388  ld.h 0x0[r13],r7
ram:0006438c  mov r25,r6
ram:0006438e  jarl 0x0005d5a2,lp
ram:00064392  mov r10,r27
ram:00064394  cmp r0,r27
ram:00064396  be 0x000643d2
ram:00064398  ld.bu 0x8[r27],r7
ram:0006439c  mov r25,r6
ram:0006439e  jarl 0x0005d4ac,lp
ram:000643a2  mov r28,r6
ram:000643a4  mov r10,r7
ram:000643a6  jarl 0x0006736e,lp
ram:000643aa  ld.hu 0x4[r27],r14
ram:000643ae  ld.h 0x0[r27],r6
ram:000643b2  ld.h 0x2[r27],r7
ram:000643b6  ld.hu 0x6[r27],r12
ram:000643ba  add r6,r14
ram:000643bc  addi -0x1,r14,r8
ram:000643c0  sxh r8
ram:000643c2  add r7,r12
ram:000643c4  addi -0x1,r12,r9
ram:000643c8  sxh r9
ram:000643ca  jarl 0x000b1e8e,lp
ram:000643ce  jarl 0x00064226,lp
ram:000643d2  LAB_ram_000643d2: add 0x1,r29
ram:000643d4  zxb r29
ram:000643d6  LAB_ram_000643d6: ld.w 0x488[r28],r14
ram:000643da  ld.hu 0x10[r14],r14
ram:000643de  cmp r14,r29
ram:000643e0  bc 0x00064378
ram:000643e2  LAB_ram_000643e2: ld.w 0x8[sp],r27
ram:000643e6  ld.w 0x14[sp],lp
ram:000643ea  ld.w 0x0[sp],r29
ram:000643ee  ld.w 0x4[sp],r28
ram:000643f2  ld.w 0xc[sp],r26
ram:000643f6  ld.w 0x10[sp],r25
ram:000643fa  mov 0x1,r10
ram:000643fc  addi 0x18,sp,sp
ram:00064400  jmp [lp]
*/
