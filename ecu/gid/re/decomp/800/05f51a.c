// FUN_ram_0005f51a @ ram:0005f51a  (188 bytes)

void FUN_ram_0005f51a(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  
  uVar6 = 8;
  uVar5 = 0xf;
  uVar2 = 0;
  uVar1 = 7;
  bVar4 = 0;
  do {
    bVar3 = 0;
    do {
      FUN_ram_0005f4f4(param_1,(int)(short)(uVar6 + *(short *)(param_1 + 0x10)),
                       (int)(short)(uVar2 + *(short *)(param_1 + 0x12)),
                       (int)(short)(uVar5 + *(short *)(param_1 + 0x10)),
                       (int)(short)(uVar1 + *(short *)(param_1 + 0x12)));
      FUN_ram_0005f492();
      uVar6 = uVar6 + 0x10 & 0xff;
      uVar5 = uVar5 + 0x10 & 0xff;
      bVar3 = bVar3 + 1;
    } while (bVar3 < 0x34);
    if ((bVar4 & 1) == 0) {
      uVar5 = 7;
      uVar6 = 0;
    }
    else {
      uVar6 = 8;
      uVar5 = 0xf;
    }
    uVar2 = uVar2 + 8 & 0xff;
    uVar1 = uVar1 + 8 & 0xff;
    bVar4 = bVar4 + 1;
  } while (bVar4 < 0x10);
  return;
}


/* ---- disassembly ----
ram:0005f51a  addi -0x24,sp,sp
ram:0005f51e  st.w lp,0x20[sp]
ram:0005f522  st.w r23,0x1c[sp]
ram:0005f526  st.w r24,0x18[sp]
ram:0005f52a  st.w r25,0x14[sp]
ram:0005f52e  st.w r26,0x10[sp]
ram:0005f532  st.w r27,0xc[sp]
ram:0005f536  st.w r28,0x8[sp]
ram:0005f53a  st.w r29,0x4[sp]
ram:0005f53e  mov r6,r23
ram:0005f540  mov 0x8,r29
ram:0005f542  mov 0xf,r28
ram:0005f544  mov 0x0,r25
ram:0005f546  mov 0x7,r24
ram:0005f548  mov 0x0,r27
ram:0005f54a  LAB_ram_0005f54a: mov 0x0,r26
ram:0005f54c  LAB_ram_0005f54c: ld.h 0x10[r23],r10
ram:0005f550  mov r23,r6
ram:0005f552  mov r29,r7
ram:0005f554  ld.h 0x12[r23],r12
ram:0005f558  add r10,r7
ram:0005f55a  sxh r7
ram:0005f55c  mov r25,r8
ram:0005f55e  add r12,r8
ram:0005f560  sxh r8
ram:0005f562  mov r28,r9
ram:0005f564  add r10,r9
ram:0005f566  sxh r9
ram:0005f568  mov r24,r11
ram:0005f56a  add r12,r11
ram:0005f56c  sxh r11
ram:0005f56e  st.w r11,0x0[sp]
ram:0005f572  jarl 0x0005f4f4,lp
ram:0005f576  jarl 0x0005f492,lp
ram:0005f57a  addi 0x10,r29,r29
ram:0005f57e  zxb r29
ram:0005f580  addi 0x10,r28,r28
ram:0005f584  zxb r28
ram:0005f586  add 0x1,r26
ram:0005f588  zxb r26
ram:0005f58a  addi -0x34,r26,r0
ram:0005f58e  bnc 0x0005f54c
ram:0005f590  andi 0x1,r27,r29
ram:0005f594  be 0x0005f59c
ram:0005f596  mov 0x8,r29
ram:0005f598  mov 0xf,r28
ram:0005f59a  br 0x0005f59e
ram:0005f59c  LAB_ram_0005f59c: mov 0x7,r28
ram:0005f59e  LAB_ram_0005f59e: add 0x8,r25
ram:0005f5a0  zxb r25
ram:0005f5a2  add 0x8,r24
ram:0005f5a4  zxb r24
ram:0005f5a6  add 0x1,r27
ram:0005f5a8  zxb r27
ram:0005f5aa  addi -0x10,r27,r0
ram:0005f5ae  bnc 0x0005f54a
ram:0005f5b0  ld.w 0x1c[sp],r23
ram:0005f5b4  ld.w 0x18[sp],r24
ram:0005f5b8  ld.w 0x14[sp],r25
ram:0005f5bc  ld.w 0x10[sp],r26
ram:0005f5c0  ld.w 0xc[sp],r27
ram:0005f5c4  ld.w 0x8[sp],r28
ram:0005f5c8  ld.w 0x4[sp],r29
ram:0005f5cc  ld.w 0x20[sp],lp
ram:0005f5d0  addi 0x24,sp,sp
ram:0005f5d4  jmp [lp]
*/
