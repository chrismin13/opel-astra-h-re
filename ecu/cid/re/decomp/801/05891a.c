// CPopupCtrlPanel_InsertChildBefore @ ram:0005891a  (170 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CPopupCtrlPanel_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 0xf8) < 0x32) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 0xf8), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        Mem_Move_i(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005891a  addi -0x1c,sp,sp
ram:0005891e  st.w lp,0x18[sp]
ram:00058922  st.w r24,0x14[sp]
ram:00058926  st.w r25,0x10[sp]
ram:0005892a  st.w r26,0xc[sp]
ram:0005892e  st.w r27,0x8[sp]
ram:00058932  st.w r28,0x4[sp]
ram:00058936  st.w r29,0x0[sp]
ram:0005893a  mov r6,r29
ram:0005893c  ld.hu 0xf8[r29],r17
ram:00058940  mov r8,r24
ram:00058942  mov r7,r25
ram:00058944  addi -0x32,r17,r0
ram:00058948  bc 0x000589a2
ram:0005894a  mov 0x0,r26
ram:0005894c  mov 0x0,r28
ram:0005894e  br 0x00058982
ram:00058950  LAB_ram_00058950: mov r28,r27
ram:00058952  shl 0x2,r27
ram:00058954  mov r27,r15
ram:00058956  add r29,r15
ram:00058958  ld.w 0x30[r15],r13
ram:0005895c  cmp r13,r24
ram:0005895e  bne 0x0005897e
ram:00058960  mov 0x1,r26
ram:00058962  movea 0x30,r29,r7
ram:00058966  add r27,r7
ram:00058968  addi 0x4,r7,r6
ram:0005896c  sub r28,r16
ram:0005896e  addi -0x1,r16,r8
ram:00058972  shl 0x2,r8
ram:00058974  jarl 0x00058804,lp
ram:00058978  add r29,r27
ram:0005897a  st.w r25,0x30[r27]
ram:0005897e  LAB_ram_0005897e: add 0x1,r28
ram:00058980  sxh r28
ram:00058982  LAB_ram_00058982: ld.hu 0xf8[r29],r17
ram:00058986  mov r17,r16
ram:00058988  cmp r16,r28
ram:0005898a  blt 0x00058950
ram:0005898c  cmp r0,r26
ram:0005898e  bne 0x00058998
ram:00058990  shl 0x2,r17
ram:00058992  add r29,r17
ram:00058994  st.w r25,0x30[r17]
ram:00058998  LAB_ram_00058998: ld.hu 0xf8[r29],r13
ram:0005899c  add 0x1,r13
ram:0005899e  st.h r13,0xf8[r29]
ram:000589a2  LAB_ram_000589a2: ld.w 0x14[sp],r24
ram:000589a6  ld.w 0x10[sp],r25
ram:000589aa  ld.w 0xc[sp],r26
ram:000589ae  ld.w 0x8[sp],r27
ram:000589b2  ld.w 0x4[sp],r28
ram:000589b6  ld.w 0x0[sp],r29
ram:000589ba  ld.w 0x18[sp],lp
ram:000589be  addi 0x1c,sp,sp
ram:000589c2  jmp [lp]
*/
