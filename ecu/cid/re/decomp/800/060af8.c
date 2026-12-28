// CTextBaseWnd_InsertChildBefore @ ram:00060af8  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CTextBaseWnd_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_q(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00060af8  addi -0x1c,sp,sp
ram:00060afc  st.w lp,0x18[sp]
ram:00060b00  st.w r24,0x14[sp]
ram:00060b04  st.w r25,0x10[sp]
ram:00060b08  st.w r26,0xc[sp]
ram:00060b0c  st.w r27,0x8[sp]
ram:00060b10  st.w r28,0x4[sp]
ram:00060b14  st.w r29,0x0[sp]
ram:00060b18  mov r6,r29
ram:00060b1a  ld.hu 0x64[r29],r17
ram:00060b1e  mov r8,r24
ram:00060b20  mov r7,r25
ram:00060b22  cmp 0xd,r17
ram:00060b24  bnc 0x00060b7e
ram:00060b26  mov 0x0,r26
ram:00060b28  mov 0x0,r28
ram:00060b2a  br 0x00060b5e
ram:00060b2c  LAB_ram_00060b2c: mov r28,r27
ram:00060b2e  shl 0x2,r27
ram:00060b30  mov r27,r15
ram:00060b32  add r29,r15
ram:00060b34  ld.w 0x30[r15],r13
ram:00060b38  cmp r13,r24
ram:00060b3a  bne 0x00060b5a
ram:00060b3c  mov 0x1,r26
ram:00060b3e  movea 0x30,r29,r7
ram:00060b42  add r27,r7
ram:00060b44  addi 0x4,r7,r6
ram:00060b48  sub r28,r16
ram:00060b4a  addi -0x1,r16,r8
ram:00060b4e  shl 0x2,r8
ram:00060b50  jarl 0x000609e2,lp
ram:00060b54  add r29,r27
ram:00060b56  st.w r25,0x30[r27]
ram:00060b5a  LAB_ram_00060b5a: add 0x1,r28
ram:00060b5c  sxh r28
ram:00060b5e  LAB_ram_00060b5e: ld.hu 0x64[r29],r17
ram:00060b62  mov r17,r16
ram:00060b64  cmp r16,r28
ram:00060b66  blt 0x00060b2c
ram:00060b68  cmp r0,r26
ram:00060b6a  bne 0x00060b74
ram:00060b6c  shl 0x2,r17
ram:00060b6e  add r29,r17
ram:00060b70  st.w r25,0x30[r17]
ram:00060b74  LAB_ram_00060b74: ld.hu 0x64[r29],r13
ram:00060b78  add 0x1,r13
ram:00060b7a  st.h r13,0x64[r29]
ram:00060b7e  LAB_ram_00060b7e: ld.w 0x14[sp],r24
ram:00060b82  ld.w 0x10[sp],r25
ram:00060b86  ld.w 0xc[sp],r26
ram:00060b8a  ld.w 0x8[sp],r27
ram:00060b8e  ld.w 0x4[sp],r28
ram:00060b92  ld.w 0x0[sp],r29
ram:00060b96  ld.w 0x18[sp],lp
ram:00060b9a  addi 0x1c,sp,sp
ram:00060b9e  jmp [lp]
*/
