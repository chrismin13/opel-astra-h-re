// FUN_ram_0005df36 @ ram:0005df36  (168 bytes)

void FUN_ram_0005df36(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 100) < 0xd) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 100), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        FUN_ram_0005de20(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005df36  addi -0x1c,sp,sp
ram:0005df3a  st.w lp,0x18[sp]
ram:0005df3e  st.w r24,0x14[sp]
ram:0005df42  st.w r25,0x10[sp]
ram:0005df46  st.w r26,0xc[sp]
ram:0005df4a  st.w r27,0x8[sp]
ram:0005df4e  st.w r28,0x4[sp]
ram:0005df52  st.w r29,0x0[sp]
ram:0005df56  mov r6,r29
ram:0005df58  ld.hu 0x64[r29],r17
ram:0005df5c  mov r8,r24
ram:0005df5e  mov r7,r25
ram:0005df60  cmp 0xd,r17
ram:0005df62  bnc 0x0005dfbc
ram:0005df64  mov 0x0,r26
ram:0005df66  mov 0x0,r28
ram:0005df68  br 0x0005df9c
ram:0005df6a  LAB_ram_0005df6a: mov r28,r27
ram:0005df6c  shl 0x2,r27
ram:0005df6e  mov r27,r15
ram:0005df70  add r29,r15
ram:0005df72  ld.w 0x30[r15],r13
ram:0005df76  cmp r13,r24
ram:0005df78  bne 0x0005df98
ram:0005df7a  mov 0x1,r26
ram:0005df7c  movea 0x30,r29,r7
ram:0005df80  add r27,r7
ram:0005df82  addi 0x4,r7,r6
ram:0005df86  sub r28,r16
ram:0005df88  addi -0x1,r16,r8
ram:0005df8c  shl 0x2,r8
ram:0005df8e  jarl 0x0005de20,lp
ram:0005df92  add r29,r27
ram:0005df94  st.w r25,0x30[r27]
ram:0005df98  LAB_ram_0005df98: add 0x1,r28
ram:0005df9a  sxh r28
ram:0005df9c  LAB_ram_0005df9c: ld.hu 0x64[r29],r17
ram:0005dfa0  mov r17,r16
ram:0005dfa2  cmp r16,r28
ram:0005dfa4  blt 0x0005df6a
ram:0005dfa6  cmp r0,r26
ram:0005dfa8  bne 0x0005dfb2
ram:0005dfaa  shl 0x2,r17
ram:0005dfac  add r29,r17
ram:0005dfae  st.w r25,0x30[r17]
ram:0005dfb2  LAB_ram_0005dfb2: ld.hu 0x64[r29],r13
ram:0005dfb6  add 0x1,r13
ram:0005dfb8  st.h r13,0x64[r29]
ram:0005dfbc  LAB_ram_0005dfbc: ld.w 0x14[sp],r24
ram:0005dfc0  ld.w 0x10[sp],r25
ram:0005dfc4  ld.w 0xc[sp],r26
ram:0005dfc8  ld.w 0x8[sp],r27
ram:0005dfcc  ld.w 0x4[sp],r28
ram:0005dfd0  ld.w 0x0[sp],r29
ram:0005dfd4  ld.w 0x18[sp],lp
ram:0005dfd8  addi 0x1c,sp,sp
ram:0005dfdc  jmp [lp]
*/
