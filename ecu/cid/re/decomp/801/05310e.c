// CScrollBar_InsertChild @ ram:0005310e  (168 bytes)

void CScrollBar_InsertChild(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_e(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005310e  addi -0x1c,sp,sp
ram:00053112  st.w lp,0x18[sp]
ram:00053116  st.w r24,0x14[sp]
ram:0005311a  st.w r25,0x10[sp]
ram:0005311e  st.w r26,0xc[sp]
ram:00053122  st.w r27,0x8[sp]
ram:00053126  st.w r28,0x4[sp]
ram:0005312a  st.w r29,0x0[sp]
ram:0005312e  mov r6,r29
ram:00053130  ld.hu 0x34[r29],r17
ram:00053134  mov r8,r24
ram:00053136  mov r7,r25
ram:00053138  cmp 0x1,r17
ram:0005313a  bnc 0x00053194
ram:0005313c  mov 0x0,r26
ram:0005313e  mov 0x0,r28
ram:00053140  br 0x00053174
ram:00053142  LAB_ram_00053142: mov r28,r27
ram:00053144  shl 0x2,r27
ram:00053146  mov r27,r15
ram:00053148  add r29,r15
ram:0005314a  ld.w 0x30[r15],r13
ram:0005314e  cmp r13,r24
ram:00053150  bne 0x00053170
ram:00053152  mov 0x1,r26
ram:00053154  movea 0x30,r29,r7
ram:00053158  add r27,r7
ram:0005315a  addi 0x4,r7,r6
ram:0005315e  sub r28,r16
ram:00053160  addi -0x1,r16,r8
ram:00053164  shl 0x2,r8
ram:00053166  jarl 0x00052ff8,lp
ram:0005316a  add r29,r27
ram:0005316c  st.w r25,0x30[r27]
ram:00053170  LAB_ram_00053170: add 0x1,r28
ram:00053172  sxh r28
ram:00053174  LAB_ram_00053174: ld.hu 0x34[r29],r17
ram:00053178  mov r17,r16
ram:0005317a  cmp r16,r28
ram:0005317c  blt 0x00053142
ram:0005317e  cmp r0,r26
ram:00053180  bne 0x0005318a
ram:00053182  shl 0x2,r17
ram:00053184  add r29,r17
ram:00053186  st.w r25,0x30[r17]
ram:0005318a  LAB_ram_0005318a: ld.hu 0x34[r29],r13
ram:0005318e  add 0x1,r13
ram:00053190  st.h r13,0x34[r29]
ram:00053194  LAB_ram_00053194: ld.w 0x14[sp],r24
ram:00053198  ld.w 0x10[sp],r25
ram:0005319c  ld.w 0xc[sp],r26
ram:000531a0  ld.w 0x8[sp],r27
ram:000531a4  ld.w 0x4[sp],r28
ram:000531a8  ld.w 0x0[sp],r29
ram:000531ac  ld.w 0x18[sp],lp
ram:000531b0  addi 0x1c,sp,sp
ram:000531b4  jmp [lp]
*/
