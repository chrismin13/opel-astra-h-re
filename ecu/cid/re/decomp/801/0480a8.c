// Txt_Measure @ ram:000480a8  (282 bytes)

/* pixel width of a text up to the end or line break; optional table of character ends (max 255) */

short Txt_Measure(undefined4 param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short *psVar6;
  uint uVar7;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  
  sVar5 = 0;
  uVar7 = 0;
  if (param_4 != 0) {
    *(undefined2 *)(param_4 + 0x2fe) = 0;
  }
  iVar3 = GUI_GetFont();
  uStack_2b = *(undefined1 *)(param_3 + 3);
  uStack_2a = Txt_StyleLetter(param_3);
  while( true ) {
    psVar6 = (short *)(uVar7 * 2 + param_2);
    sVar2 = *psVar6;
    if (sVar2 == 0) break;
    iVar4 = Txt_IsEscape(psVar6);
    if (iVar4 == 0) {
      iVar4 = Txt_IsNewline(psVar6);
      if ((iVar4 != 0) && (*(char *)(param_3 + 1) != '\0')) break;
      sVar2 = Txt_CharWidth(param_1,sVar2,0);
      sVar5 = sVar5 + sVar2;
      if ((param_4 != 0) && (*(ushort *)(param_4 + 0x2fe) < 0xff)) {
        *(short *)((uint)*(ushort *)(param_4 + 0x2fe) * 2 + param_4) = sVar5;
        uVar1 = *(ushort *)(param_4 + 0x2fe);
        *(char *)((uint)uVar1 + param_4 + 0x1fe) = (char)uVar7;
        *(ushort *)(param_4 + 0x2fe) = uVar1 + 1;
      }
      uVar7 = uVar7 + 1 & 0xffff;
    }
    else {
      iVar4 = Txt_SkipEscape(param_1,psVar6,&uStack_2a,&uStack_2b,param_3);
      uVar7 = uVar7 + iVar4 & 0xffff;
    }
  }
  if (iVar3 != 0) {
    GUI_SetFont(iVar3);
  }
  return sVar5;
}


/* ---- disassembly ----
ram:000480a8  addi -0x30,sp,sp
ram:000480ac  st.w lp,0x2c[sp]
ram:000480b0  st.w r21,0x28[sp]
ram:000480b4  st.w r22,0x24[sp]
ram:000480b8  st.w r23,0x20[sp]
ram:000480bc  st.w r24,0x1c[sp]
ram:000480c0  st.w r25,0x18[sp]
ram:000480c4  st.w r26,0x14[sp]
ram:000480c8  st.w r27,0x10[sp]
ram:000480cc  st.w r28,0xc[sp]
ram:000480d0  st.w r29,0x8[sp]
ram:000480d4  mov r6,r22
ram:000480d6  mov r7,r21
ram:000480d8  mov r8,r25
ram:000480da  mov r9,r27
ram:000480dc  mov 0x0,r26
ram:000480de  mov 0x0,r29
ram:000480e0  cmp r0,r27
ram:000480e2  be 0x000480e8
ram:000480e4  st.h r0,0x2fe[r27]
ram:000480e8  LAB_ram_000480e8: jarl 0x000b1c54,lp
ram:000480ec  ld.bu 0x3[r25],r17
ram:000480f0  mov r10,r24
ram:000480f2  mov r25,r6
ram:000480f4  st.b r17,0x5[sp]
ram:000480f8  jarl 0x0004990a,lp
ram:000480fc  st.h r10,0x6[sp]
ram:00048100  br 0x00048178
ram:00048102  LAB_ram_00048102: mov r28,r6
ram:00048104  jarl 0x0004807c,lp
ram:00048108  cmp r0,r10
ram:0004810a  be 0x00048126
ram:0004810c  mov r22,r6
ram:0004810e  mov r28,r7
ram:00048110  st.w r25,0x0[sp]
ram:00048114  movea 0x6,sp,r8
ram:00048118  movea 0x5,sp,r9
ram:0004811c  jarl 0x00047da6,lp
ram:00048120  add r10,r29
ram:00048122  zxh r29
ram:00048124  br 0x00048178
ram:00048126  LAB_ram_00048126: mov r28,r6
ram:00048128  jarl 0x0004809c,lp
ram:0004812c  cmp r0,r10
ram:0004812e  be 0x00048138
ram:00048130  ld.bu 0x1[r25],r16
ram:00048134  cmp r0,r16
ram:00048136  bne 0x00048186
ram:00048138  LAB_ram_00048138: mov r22,r6
ram:0004813a  mov r23,r7
ram:0004813c  mov 0x0,r8
ram:0004813e  jarl 0x00047d64,lp
ram:00048142  add r10,r26
ram:00048144  zxh r26
ram:00048146  cmp r0,r27
ram:00048148  be 0x00048174
ram:0004814a  ld.hu 0x2fe[r27],r13
ram:0004814e  mov r29,r11
ram:00048150  zxb r11
ram:00048152  addi -0xff,r13,r0
ram:00048156  bc 0x00048174
ram:00048158  shl 0x1,r13
ram:0004815a  add r27,r13
ram:0004815c  st.h r26,0x0[r13]
ram:00048160  ld.hu 0x2fe[r27],r12
ram:00048164  addi 0x1,r12,r16
ram:00048168  mov r12,r10
ram:0004816a  add r27,r10
ram:0004816c  st.b r11,0x1fe[r10]
ram:00048170  st.h r16,0x2fe[r27]
ram:00048174  LAB_ram_00048174: add 0x1,r29
ram:00048176  zxh r29
ram:00048178  LAB_ram_00048178: mov r29,r28
ram:0004817a  shl 0x1,r28
ram:0004817c  add r21,r28
ram:0004817e  ld.hu 0x0[r28],r23
ram:00048182  cmp r0,r23
ram:00048184  bne 0x00048102
ram:00048186  LAB_ram_00048186: cmp r0,r24
ram:00048188  be 0x00048190
ram:0004818a  mov r24,r6
ram:0004818c  jarl 0x000b1d24,lp
ram:00048190  LAB_ram_00048190: ld.w 0x20[sp],r23
ram:00048194  ld.w 0x2c[sp],lp
ram:00048198  ld.w 0x8[sp],r29
ram:0004819c  ld.w 0xc[sp],r28
ram:000481a0  ld.w 0x10[sp],r27
ram:000481a4  mov r26,r10
ram:000481a6  ld.w 0x14[sp],r26
ram:000481aa  ld.w 0x18[sp],r25
ram:000481ae  ld.w 0x1c[sp],r24
ram:000481b2  ld.w 0x24[sp],r22
ram:000481b6  ld.w 0x28[sp],r21
ram:000481ba  zxh r10
ram:000481bc  addi 0x30,sp,sp
ram:000481c0  jmp [lp]
*/
