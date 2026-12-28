// CTypewriterBase_InsertChildBefore @ ram:000649f2  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CTypewriterBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_s(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000649f2  addi -0x1c,sp,sp
ram:000649f6  st.w lp,0x18[sp]
ram:000649fa  st.w r24,0x14[sp]
ram:000649fe  st.w r25,0x10[sp]
ram:00064a02  st.w r26,0xc[sp]
ram:00064a06  st.w r27,0x8[sp]
ram:00064a0a  st.w r28,0x4[sp]
ram:00064a0e  st.w r29,0x0[sp]
ram:00064a12  mov r6,r29
ram:00064a14  ld.hu 0x64[r29],r17
ram:00064a18  mov r8,r24
ram:00064a1a  mov r7,r25
ram:00064a1c  cmp 0xd,r17
ram:00064a1e  bnc 0x00064a78
ram:00064a20  mov 0x0,r26
ram:00064a22  mov 0x0,r28
ram:00064a24  br 0x00064a58
ram:00064a26  LAB_ram_00064a26: mov r28,r27
ram:00064a28  shl 0x2,r27
ram:00064a2a  mov r27,r15
ram:00064a2c  add r29,r15
ram:00064a2e  ld.w 0x30[r15],r13
ram:00064a32  cmp r13,r24
ram:00064a34  bne 0x00064a54
ram:00064a36  mov 0x1,r26
ram:00064a38  movea 0x30,r29,r7
ram:00064a3c  add r27,r7
ram:00064a3e  addi 0x4,r7,r6
ram:00064a42  sub r28,r16
ram:00064a44  addi -0x1,r16,r8
ram:00064a48  shl 0x2,r8
ram:00064a4a  jarl 0x000648dc,lp
ram:00064a4e  add r29,r27
ram:00064a50  st.w r25,0x30[r27]
ram:00064a54  LAB_ram_00064a54: add 0x1,r28
ram:00064a56  sxh r28
ram:00064a58  LAB_ram_00064a58: ld.hu 0x64[r29],r17
ram:00064a5c  mov r17,r16
ram:00064a5e  cmp r16,r28
ram:00064a60  blt 0x00064a26
ram:00064a62  cmp r0,r26
ram:00064a64  bne 0x00064a6e
ram:00064a66  shl 0x2,r17
ram:00064a68  add r29,r17
ram:00064a6a  st.w r25,0x30[r17]
ram:00064a6e  LAB_ram_00064a6e: ld.hu 0x64[r29],r13
ram:00064a72  add 0x1,r13
ram:00064a74  st.h r13,0x64[r29]
ram:00064a78  LAB_ram_00064a78: ld.w 0x14[sp],r24
ram:00064a7c  ld.w 0x10[sp],r25
ram:00064a80  ld.w 0xc[sp],r26
ram:00064a84  ld.w 0x8[sp],r27
ram:00064a88  ld.w 0x4[sp],r28
ram:00064a8c  ld.w 0x0[sp],r29
ram:00064a90  ld.w 0x18[sp],lp
ram:00064a94  addi 0x1c,sp,sp
ram:00064a98  jmp [lp]
*/
