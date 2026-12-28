// CListWindowBase_InsertChildBefore @ ram:0006220a  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CListWindowBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_r(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0006220a  addi -0x1c,sp,sp
ram:0006220e  st.w lp,0x18[sp]
ram:00062212  st.w r24,0x14[sp]
ram:00062216  st.w r25,0x10[sp]
ram:0006221a  st.w r26,0xc[sp]
ram:0006221e  st.w r27,0x8[sp]
ram:00062222  st.w r28,0x4[sp]
ram:00062226  st.w r29,0x0[sp]
ram:0006222a  mov r6,r29
ram:0006222c  ld.hu 0x64[r29],r17
ram:00062230  mov r8,r24
ram:00062232  mov r7,r25
ram:00062234  cmp 0xd,r17
ram:00062236  bnc 0x00062290
ram:00062238  mov 0x0,r26
ram:0006223a  mov 0x0,r28
ram:0006223c  br 0x00062270
ram:0006223e  LAB_ram_0006223e: mov r28,r27
ram:00062240  shl 0x2,r27
ram:00062242  mov r27,r15
ram:00062244  add r29,r15
ram:00062246  ld.w 0x30[r15],r13
ram:0006224a  cmp r13,r24
ram:0006224c  bne 0x0006226c
ram:0006224e  mov 0x1,r26
ram:00062250  movea 0x30,r29,r7
ram:00062254  add r27,r7
ram:00062256  addi 0x4,r7,r6
ram:0006225a  sub r28,r16
ram:0006225c  addi -0x1,r16,r8
ram:00062260  shl 0x2,r8
ram:00062262  jarl 0x000620f4,lp
ram:00062266  add r29,r27
ram:00062268  st.w r25,0x30[r27]
ram:0006226c  LAB_ram_0006226c: add 0x1,r28
ram:0006226e  sxh r28
ram:00062270  LAB_ram_00062270: ld.hu 0x64[r29],r17
ram:00062274  mov r17,r16
ram:00062276  cmp r16,r28
ram:00062278  blt 0x0006223e
ram:0006227a  cmp r0,r26
ram:0006227c  bne 0x00062286
ram:0006227e  shl 0x2,r17
ram:00062280  add r29,r17
ram:00062282  st.w r25,0x30[r17]
ram:00062286  LAB_ram_00062286: ld.hu 0x64[r29],r13
ram:0006228a  add 0x1,r13
ram:0006228c  st.h r13,0x64[r29]
ram:00062290  LAB_ram_00062290: ld.w 0x14[sp],r24
ram:00062294  ld.w 0x10[sp],r25
ram:00062298  ld.w 0xc[sp],r26
ram:0006229c  ld.w 0x8[sp],r27
ram:000622a0  ld.w 0x4[sp],r28
ram:000622a4  ld.w 0x0[sp],r29
ram:000622a8  ld.w 0x18[sp],lp
ram:000622ac  addi 0x1c,sp,sp
ram:000622b0  jmp [lp]
*/
