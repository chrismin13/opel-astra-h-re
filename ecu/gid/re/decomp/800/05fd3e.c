// FUN_ram_0005fd3e @ ram:0005fd3e  (168 bytes)

void FUN_ram_0005fd3e(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(short *)(param_1 + 0x34) == 0) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 0x34), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        FUN_ram_0005fc28(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005fd3e  addi -0x1c,sp,sp
ram:0005fd42  st.w lp,0x18[sp]
ram:0005fd46  st.w r24,0x14[sp]
ram:0005fd4a  st.w r25,0x10[sp]
ram:0005fd4e  st.w r26,0xc[sp]
ram:0005fd52  st.w r27,0x8[sp]
ram:0005fd56  st.w r28,0x4[sp]
ram:0005fd5a  st.w r29,0x0[sp]
ram:0005fd5e  mov r6,r29
ram:0005fd60  ld.hu 0x34[r29],r17
ram:0005fd64  mov r8,r24
ram:0005fd66  mov r7,r25
ram:0005fd68  cmp 0x1,r17
ram:0005fd6a  bnc 0x0005fdc4
ram:0005fd6c  mov 0x0,r26
ram:0005fd6e  mov 0x0,r28
ram:0005fd70  br 0x0005fda4
ram:0005fd72  LAB_ram_0005fd72: mov r28,r27
ram:0005fd74  shl 0x2,r27
ram:0005fd76  mov r27,r15
ram:0005fd78  add r29,r15
ram:0005fd7a  ld.w 0x30[r15],r13
ram:0005fd7e  cmp r13,r24
ram:0005fd80  bne 0x0005fda0
ram:0005fd82  mov 0x1,r26
ram:0005fd84  movea 0x30,r29,r7
ram:0005fd88  add r27,r7
ram:0005fd8a  addi 0x4,r7,r6
ram:0005fd8e  sub r28,r16
ram:0005fd90  addi -0x1,r16,r8
ram:0005fd94  shl 0x2,r8
ram:0005fd96  jarl 0x0005fc28,lp
ram:0005fd9a  add r29,r27
ram:0005fd9c  st.w r25,0x30[r27]
ram:0005fda0  LAB_ram_0005fda0: add 0x1,r28
ram:0005fda2  sxh r28
ram:0005fda4  LAB_ram_0005fda4: ld.hu 0x34[r29],r17
ram:0005fda8  mov r17,r16
ram:0005fdaa  cmp r16,r28
ram:0005fdac  blt 0x0005fd72
ram:0005fdae  cmp r0,r26
ram:0005fdb0  bne 0x0005fdba
ram:0005fdb2  shl 0x2,r17
ram:0005fdb4  add r29,r17
ram:0005fdb6  st.w r25,0x30[r17]
ram:0005fdba  LAB_ram_0005fdba: ld.hu 0x34[r29],r13
ram:0005fdbe  add 0x1,r13
ram:0005fdc0  st.h r13,0x34[r29]
ram:0005fdc4  LAB_ram_0005fdc4: ld.w 0x14[sp],r24
ram:0005fdc8  ld.w 0x10[sp],r25
ram:0005fdcc  ld.w 0xc[sp],r26
ram:0005fdd0  ld.w 0x8[sp],r27
ram:0005fdd4  ld.w 0x4[sp],r28
ram:0005fdd8  ld.w 0x0[sp],r29
ram:0005fddc  ld.w 0x18[sp],lp
ram:0005fde0  addi 0x1c,sp,sp
ram:0005fde4  jmp [lp]
*/
