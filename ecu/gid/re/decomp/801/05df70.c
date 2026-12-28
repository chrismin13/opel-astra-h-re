// FUN_ram_0005df70 @ ram:0005df70  (168 bytes)

void FUN_ram_0005df70(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005de5a(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005df70  addi -0x1c,sp,sp
ram:0005df74  st.w lp,0x18[sp]
ram:0005df78  st.w r24,0x14[sp]
ram:0005df7c  st.w r25,0x10[sp]
ram:0005df80  st.w r26,0xc[sp]
ram:0005df84  st.w r27,0x8[sp]
ram:0005df88  st.w r28,0x4[sp]
ram:0005df8c  st.w r29,0x0[sp]
ram:0005df90  mov r6,r29
ram:0005df92  ld.hu 0x64[r29],r17
ram:0005df96  mov r8,r24
ram:0005df98  mov r7,r25
ram:0005df9a  cmp 0xd,r17
ram:0005df9c  bnc 0x0005dff6
ram:0005df9e  mov 0x0,r26
ram:0005dfa0  mov 0x0,r28
ram:0005dfa2  br 0x0005dfd6
ram:0005dfa4  LAB_ram_0005dfa4: mov r28,r27
ram:0005dfa6  shl 0x2,r27
ram:0005dfa8  mov r27,r15
ram:0005dfaa  add r29,r15
ram:0005dfac  ld.w 0x30[r15],r13
ram:0005dfb0  cmp r13,r24
ram:0005dfb2  bne 0x0005dfd2
ram:0005dfb4  mov 0x1,r26
ram:0005dfb6  movea 0x30,r29,r7
ram:0005dfba  add r27,r7
ram:0005dfbc  addi 0x4,r7,r6
ram:0005dfc0  sub r28,r16
ram:0005dfc2  addi -0x1,r16,r8
ram:0005dfc6  shl 0x2,r8
ram:0005dfc8  jarl 0x0005de5a,lp
ram:0005dfcc  add r29,r27
ram:0005dfce  st.w r25,0x30[r27]
ram:0005dfd2  LAB_ram_0005dfd2: add 0x1,r28
ram:0005dfd4  sxh r28
ram:0005dfd6  LAB_ram_0005dfd6: ld.hu 0x64[r29],r17
ram:0005dfda  mov r17,r16
ram:0005dfdc  cmp r16,r28
ram:0005dfde  blt 0x0005dfa4
ram:0005dfe0  cmp r0,r26
ram:0005dfe2  bne 0x0005dfec
ram:0005dfe4  shl 0x2,r17
ram:0005dfe6  add r29,r17
ram:0005dfe8  st.w r25,0x30[r17]
ram:0005dfec  LAB_ram_0005dfec: ld.hu 0x64[r29],r13
ram:0005dff0  add 0x1,r13
ram:0005dff2  st.h r13,0x64[r29]
ram:0005dff6  LAB_ram_0005dff6: ld.w 0x14[sp],r24
ram:0005dffa  ld.w 0x10[sp],r25
ram:0005dffe  ld.w 0xc[sp],r26
ram:0005e002  ld.w 0x8[sp],r27
ram:0005e006  ld.w 0x4[sp],r28
ram:0005e00a  ld.w 0x0[sp],r29
ram:0005e00e  ld.w 0x18[sp],lp
ram:0005e012  addi 0x1c,sp,sp
ram:0005e016  jmp [lp]
*/
