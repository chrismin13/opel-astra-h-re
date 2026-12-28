// Txt_Measure @ ram:00047f9e  (282 bytes)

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
ram:00047f9e  addi -0x30,sp,sp
ram:00047fa2  st.w lp,0x2c[sp]
ram:00047fa6  st.w r21,0x28[sp]
ram:00047faa  st.w r22,0x24[sp]
ram:00047fae  st.w r23,0x20[sp]
ram:00047fb2  st.w r24,0x1c[sp]
ram:00047fb6  st.w r25,0x18[sp]
ram:00047fba  st.w r26,0x14[sp]
ram:00047fbe  st.w r27,0x10[sp]
ram:00047fc2  st.w r28,0xc[sp]
ram:00047fc6  st.w r29,0x8[sp]
ram:00047fca  mov r6,r22
ram:00047fcc  mov r7,r21
ram:00047fce  mov r8,r25
ram:00047fd0  mov r9,r27
ram:00047fd2  mov 0x0,r26
ram:00047fd4  mov 0x0,r29
ram:00047fd6  cmp r0,r27
ram:00047fd8  be 0x00047fde
ram:00047fda  st.h r0,0x2fe[r27]
ram:00047fde  LAB_ram_00047fde: jarl 0x000b0da4,lp
ram:00047fe2  ld.bu 0x3[r25],r17
ram:00047fe6  mov r10,r24
ram:00047fe8  mov r25,r6
ram:00047fea  st.b r17,0x5[sp]
ram:00047fee  jarl 0x00049800,lp
ram:00047ff2  st.h r10,0x6[sp]
ram:00047ff6  br 0x0004806e
ram:00047ff8  LAB_ram_00047ff8: mov r28,r6
ram:00047ffa  jarl 0x00047f72,lp
ram:00047ffe  cmp r0,r10
ram:00048000  be 0x0004801c
ram:00048002  mov r22,r6
ram:00048004  mov r28,r7
ram:00048006  st.w r25,0x0[sp]
ram:0004800a  movea 0x6,sp,r8
ram:0004800e  movea 0x5,sp,r9
ram:00048012  jarl 0x00047c9c,lp
ram:00048016  add r10,r29
ram:00048018  zxh r29
ram:0004801a  br 0x0004806e
ram:0004801c  LAB_ram_0004801c: mov r28,r6
ram:0004801e  jarl 0x00047f92,lp
ram:00048022  cmp r0,r10
ram:00048024  be 0x0004802e
ram:00048026  ld.bu 0x1[r25],r16
ram:0004802a  cmp r0,r16
ram:0004802c  bne 0x0004807c
ram:0004802e  LAB_ram_0004802e: mov r22,r6
ram:00048030  mov r23,r7
ram:00048032  mov 0x0,r8
ram:00048034  jarl 0x00047c5a,lp
ram:00048038  add r10,r26
ram:0004803a  zxh r26
ram:0004803c  cmp r0,r27
ram:0004803e  be 0x0004806a
ram:00048040  ld.hu 0x2fe[r27],r13
ram:00048044  mov r29,r11
ram:00048046  zxb r11
ram:00048048  addi -0xff,r13,r0
ram:0004804c  bc 0x0004806a
ram:0004804e  shl 0x1,r13
ram:00048050  add r27,r13
ram:00048052  st.h r26,0x0[r13]
ram:00048056  ld.hu 0x2fe[r27],r12
ram:0004805a  addi 0x1,r12,r16
ram:0004805e  mov r12,r10
ram:00048060  add r27,r10
ram:00048062  st.b r11,0x1fe[r10]
ram:00048066  st.h r16,0x2fe[r27]
ram:0004806a  LAB_ram_0004806a: add 0x1,r29
ram:0004806c  zxh r29
ram:0004806e  LAB_ram_0004806e: mov r29,r28
ram:00048070  shl 0x1,r28
ram:00048072  add r21,r28
ram:00048074  ld.hu 0x0[r28],r23
ram:00048078  cmp r0,r23
ram:0004807a  bne 0x00047ff8
ram:0004807c  LAB_ram_0004807c: cmp r0,r24
ram:0004807e  be 0x00048086
ram:00048080  mov r24,r6
ram:00048082  jarl 0x000b0e74,lp
ram:00048086  LAB_ram_00048086: ld.w 0x20[sp],r23
ram:0004808a  ld.w 0x2c[sp],lp
ram:0004808e  ld.w 0x8[sp],r29
ram:00048092  ld.w 0xc[sp],r28
ram:00048096  ld.w 0x10[sp],r27
ram:0004809a  mov r26,r10
ram:0004809c  ld.w 0x14[sp],r26
ram:000480a0  ld.w 0x18[sp],r25
ram:000480a4  ld.w 0x1c[sp],r24
ram:000480a8  ld.w 0x24[sp],r22
ram:000480ac  ld.w 0x28[sp],r21
ram:000480b0  zxh r10
ram:000480b2  addi 0x30,sp,sp
ram:000480b6  jmp [lp]
*/
