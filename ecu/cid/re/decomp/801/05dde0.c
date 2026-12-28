// TestScreen_Chessboard @ ram:0005dde0  (202 bytes)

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
ram:0005dde0  addi -0x24,sp,sp
ram:0005dde4  st.w lp,0x20[sp]
ram:0005dde8  st.w r23,0x1c[sp]
ram:0005ddec  st.w r24,0x18[sp]
ram:0005ddf0  st.w r25,0x14[sp]
ram:0005ddf4  st.w r26,0x10[sp]
ram:0005ddf8  st.w r27,0xc[sp]
ram:0005ddfc  st.w r28,0x8[sp]
ram:0005de00  st.w r29,0x4[sp]
ram:0005de04  mov r6,r23
ram:0005de06  mov 0x0,r29
ram:0005de08  movea 0x27,r0,r28
ram:0005de0c  mov 0x0,r26
ram:0005de0e  movea 0x26,r0,r25
ram:0005de12  mov 0x0,r27
ram:0005de14  LAB_ram_0005de14: mov 0x0,r24
ram:0005de16  LAB_ram_0005de16: ld.h 0x10[r23],r10
ram:0005de1a  mov r23,r6
ram:0005de1c  mov r29,r7
ram:0005de1e  ld.h 0x12[r23],r12
ram:0005de22  add r10,r7
ram:0005de24  sxh r7
ram:0005de26  mov r26,r8
ram:0005de28  add r12,r8
ram:0005de2a  sxh r8
ram:0005de2c  mov r28,r9
ram:0005de2e  add r10,r9
ram:0005de30  sxh r9
ram:0005de32  mov r25,r11
ram:0005de34  add r12,r11
ram:0005de36  sxh r11
ram:0005de38  st.w r11,0x0[sp]
ram:0005de3c  jarl 0x0005ddba,lp
ram:0005de40  jarl 0x0005dd58,lp
ram:0005de44  addi 0x50,r29,r29
ram:0005de48  zxh r29
ram:0005de4a  addi 0x50,r28,r28
ram:0005de4e  zxh r28
ram:0005de50  add 0x1,r24
ram:0005de52  zxb r24
ram:0005de54  addi -0x14,r24,r0
ram:0005de58  bnc 0x0005de16
ram:0005de5a  andi 0x1,r27,r15
ram:0005de5e  be 0x0005de68
ram:0005de60  mov 0x0,r29
ram:0005de62  movea 0x27,r0,r28
ram:0005de66  br 0x0005de70
ram:0005de68  LAB_ram_0005de68: movea 0x28,r0,r29
ram:0005de6c  movea 0x4f,r0,r28
ram:0005de70  LAB_ram_0005de70: addi 0x27,r26,r26
ram:0005de74  zxh r26
ram:0005de76  addi 0x27,r25,r25
ram:0005de7a  zxh r25
ram:0005de7c  add 0x1,r27
ram:0005de7e  zxb r27
ram:0005de80  cmp 0x6,r27
ram:0005de82  bc 0x0005de14
ram:0005de84  ld.w 0x1c[sp],r23
ram:0005de88  ld.w 0x18[sp],r24
ram:0005de8c  ld.w 0x14[sp],r25
ram:0005de90  ld.w 0x10[sp],r26
ram:0005de94  ld.w 0xc[sp],r27
ram:0005de98  ld.w 0x8[sp],r28
ram:0005de9c  ld.w 0x4[sp],r29
ram:0005dea0  ld.w 0x20[sp],lp
ram:0005dea4  addi 0x24,sp,sp
ram:0005dea8  jmp [lp]
*/
