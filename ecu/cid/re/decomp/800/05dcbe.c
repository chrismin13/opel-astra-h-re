// TestScreen_Chessboard @ ram:0005dcbe  (202 bytes)

/* 40 x 39 fields */

void TestScreen_Chessboard(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  
  sVar6 = 0;
  sVar5 = 0x27;
  sVar3 = 0;
  sVar2 = 0x26;
  bVar4 = 0;
  do {
    bVar1 = 0;
    do {
      Ctrl_FillRectE(param_1,(int)(short)(sVar6 + *(short *)(param_1 + 0x10)),
                     (int)(short)(sVar3 + *(short *)(param_1 + 0x12)),
                     (int)(short)(sVar5 + *(short *)(param_1 + 0x10)),
                     (int)(short)(sVar2 + *(short *)(param_1 + 0x12)));
      Watchdog_Kick5msE();
      sVar6 = sVar6 + 0x50;
      sVar5 = sVar5 + 0x50;
      bVar1 = bVar1 + 1;
    } while (bVar1 < 0x14);
    if ((bVar4 & 1) == 0) {
      sVar6 = 0x28;
      sVar5 = 0x4f;
    }
    else {
      sVar6 = 0;
      sVar5 = 0x27;
    }
    sVar3 = sVar3 + 0x27;
    sVar2 = sVar2 + 0x27;
    bVar4 = bVar4 + 1;
  } while (bVar4 < 6);
  return;
}


/* ---- disassembly ----
ram:0005dcbe  addi -0x24,sp,sp
ram:0005dcc2  st.w lp,0x20[sp]
ram:0005dcc6  st.w r23,0x1c[sp]
ram:0005dcca  st.w r24,0x18[sp]
ram:0005dcce  st.w r25,0x14[sp]
ram:0005dcd2  st.w r26,0x10[sp]
ram:0005dcd6  st.w r27,0xc[sp]
ram:0005dcda  st.w r28,0x8[sp]
ram:0005dcde  st.w r29,0x4[sp]
ram:0005dce2  mov r6,r23
ram:0005dce4  mov 0x0,r29
ram:0005dce6  movea 0x27,r0,r28
ram:0005dcea  mov 0x0,r26
ram:0005dcec  movea 0x26,r0,r25
ram:0005dcf0  mov 0x0,r27
ram:0005dcf2  LAB_ram_0005dcf2: mov 0x0,r24
ram:0005dcf4  LAB_ram_0005dcf4: ld.h 0x10[r23],r10
ram:0005dcf8  mov r23,r6
ram:0005dcfa  mov r29,r7
ram:0005dcfc  ld.h 0x12[r23],r12
ram:0005dd00  add r10,r7
ram:0005dd02  sxh r7
ram:0005dd04  mov r26,r8
ram:0005dd06  add r12,r8
ram:0005dd08  sxh r8
ram:0005dd0a  mov r28,r9
ram:0005dd0c  add r10,r9
ram:0005dd0e  sxh r9
ram:0005dd10  mov r25,r11
ram:0005dd12  add r12,r11
ram:0005dd14  sxh r11
ram:0005dd16  st.w r11,0x0[sp]
ram:0005dd1a  jarl 0x0005dc98,lp
ram:0005dd1e  jarl 0x0005dc36,lp
ram:0005dd22  addi 0x50,r29,r29
ram:0005dd26  zxh r29
ram:0005dd28  addi 0x50,r28,r28
ram:0005dd2c  zxh r28
ram:0005dd2e  add 0x1,r24
ram:0005dd30  zxb r24
ram:0005dd32  addi -0x14,r24,r0
ram:0005dd36  bnc 0x0005dcf4
ram:0005dd38  andi 0x1,r27,r15
ram:0005dd3c  be 0x0005dd46
ram:0005dd3e  mov 0x0,r29
ram:0005dd40  movea 0x27,r0,r28
ram:0005dd44  br 0x0005dd4e
ram:0005dd46  LAB_ram_0005dd46: movea 0x28,r0,r29
ram:0005dd4a  movea 0x4f,r0,r28
ram:0005dd4e  LAB_ram_0005dd4e: addi 0x27,r26,r26
ram:0005dd52  zxh r26
ram:0005dd54  addi 0x27,r25,r25
ram:0005dd58  zxh r25
ram:0005dd5a  add 0x1,r27
ram:0005dd5c  zxb r27
ram:0005dd5e  cmp 0x6,r27
ram:0005dd60  bc 0x0005dcf2
ram:0005dd62  ld.w 0x1c[sp],r23
ram:0005dd66  ld.w 0x18[sp],r24
ram:0005dd6a  ld.w 0x14[sp],r25
ram:0005dd6e  ld.w 0x10[sp],r26
ram:0005dd72  ld.w 0xc[sp],r27
ram:0005dd76  ld.w 0x8[sp],r28
ram:0005dd7a  ld.w 0x4[sp],r29
ram:0005dd7e  ld.w 0x20[sp],lp
ram:0005dd82  addi 0x24,sp,sp
ram:0005dd86  jmp [lp]
*/
