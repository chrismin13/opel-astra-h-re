// FUN_ram_0005f554 @ ram:0005f554  (188 bytes)

void FUN_ram_0005f554(int param_1)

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
      FUN_ram_0005f52e(param_1,(int)(short)(uVar6 + *(short *)(param_1 + 0x10)),
                       (int)(short)(uVar2 + *(short *)(param_1 + 0x12)),
                       (int)(short)(uVar5 + *(short *)(param_1 + 0x10)),
                       (int)(short)(uVar1 + *(short *)(param_1 + 0x12)));
      FUN_ram_0005f4cc();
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
ram:0005f554  addi -0x24,sp,sp
ram:0005f558  st.w lp,0x20[sp]
ram:0005f55c  st.w r23,0x1c[sp]
ram:0005f560  st.w r24,0x18[sp]
ram:0005f564  st.w r25,0x14[sp]
ram:0005f568  st.w r26,0x10[sp]
ram:0005f56c  st.w r27,0xc[sp]
ram:0005f570  st.w r28,0x8[sp]
ram:0005f574  st.w r29,0x4[sp]
ram:0005f578  mov r6,r23
ram:0005f57a  mov 0x8,r29
ram:0005f57c  mov 0xf,r28
ram:0005f57e  mov 0x0,r25
ram:0005f580  mov 0x7,r24
ram:0005f582  mov 0x0,r27
ram:0005f584  LAB_ram_0005f584: mov 0x0,r26
ram:0005f586  LAB_ram_0005f586: ld.h 0x10[r23],r10
ram:0005f58a  mov r23,r6
ram:0005f58c  mov r29,r7
ram:0005f58e  ld.h 0x12[r23],r12
ram:0005f592  add r10,r7
ram:0005f594  sxh r7
ram:0005f596  mov r25,r8
ram:0005f598  add r12,r8
ram:0005f59a  sxh r8
ram:0005f59c  mov r28,r9
ram:0005f59e  add r10,r9
ram:0005f5a0  sxh r9
ram:0005f5a2  mov r24,r11
ram:0005f5a4  add r12,r11
ram:0005f5a6  sxh r11
ram:0005f5a8  st.w r11,0x0[sp]
ram:0005f5ac  jarl 0x0005f52e,lp
ram:0005f5b0  jarl 0x0005f4cc,lp
ram:0005f5b4  addi 0x10,r29,r29
ram:0005f5b8  zxb r29
ram:0005f5ba  addi 0x10,r28,r28
ram:0005f5be  zxb r28
ram:0005f5c0  add 0x1,r26
ram:0005f5c2  zxb r26
ram:0005f5c4  addi -0x34,r26,r0
ram:0005f5c8  bnc 0x0005f586
ram:0005f5ca  andi 0x1,r27,r29
ram:0005f5ce  be 0x0005f5d6
ram:0005f5d0  mov 0x8,r29
ram:0005f5d2  mov 0xf,r28
ram:0005f5d4  br 0x0005f5d8
ram:0005f5d6  LAB_ram_0005f5d6: mov 0x7,r28
ram:0005f5d8  LAB_ram_0005f5d8: add 0x8,r25
ram:0005f5da  zxb r25
ram:0005f5dc  add 0x8,r24
ram:0005f5de  zxb r24
ram:0005f5e0  add 0x1,r27
ram:0005f5e2  zxb r27
ram:0005f5e4  addi -0x10,r27,r0
ram:0005f5e8  bnc 0x0005f584
ram:0005f5ea  ld.w 0x1c[sp],r23
ram:0005f5ee  ld.w 0x18[sp],r24
ram:0005f5f2  ld.w 0x14[sp],r25
ram:0005f5f6  ld.w 0x10[sp],r26
ram:0005f5fa  ld.w 0xc[sp],r27
ram:0005f5fe  ld.w 0x8[sp],r28
ram:0005f602  ld.w 0x4[sp],r29
ram:0005f606  ld.w 0x20[sp],lp
ram:0005f60a  addi 0x24,sp,sp
ram:0005f60e  jmp [lp]
*/
