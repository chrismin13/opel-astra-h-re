// CTypewriterBase_InsertChildBefore @ ram:000648d0  (168 bytes)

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
ram:000648d0  addi -0x1c,sp,sp
ram:000648d4  st.w lp,0x18[sp]
ram:000648d8  st.w r24,0x14[sp]
ram:000648dc  st.w r25,0x10[sp]
ram:000648e0  st.w r26,0xc[sp]
ram:000648e4  st.w r27,0x8[sp]
ram:000648e8  st.w r28,0x4[sp]
ram:000648ec  st.w r29,0x0[sp]
ram:000648f0  mov r6,r29
ram:000648f2  ld.hu 0x64[r29],r17
ram:000648f6  mov r8,r24
ram:000648f8  mov r7,r25
ram:000648fa  cmp 0xd,r17
ram:000648fc  bnc 0x00064956
ram:000648fe  mov 0x0,r26
ram:00064900  mov 0x0,r28
ram:00064902  br 0x00064936
ram:00064904  LAB_ram_00064904: mov r28,r27
ram:00064906  shl 0x2,r27
ram:00064908  mov r27,r15
ram:0006490a  add r29,r15
ram:0006490c  ld.w 0x30[r15],r13
ram:00064910  cmp r13,r24
ram:00064912  bne 0x00064932
ram:00064914  mov 0x1,r26
ram:00064916  movea 0x30,r29,r7
ram:0006491a  add r27,r7
ram:0006491c  addi 0x4,r7,r6
ram:00064920  sub r28,r16
ram:00064922  addi -0x1,r16,r8
ram:00064926  shl 0x2,r8
ram:00064928  jarl 0x000647ba,lp
ram:0006492c  add r29,r27
ram:0006492e  st.w r25,0x30[r27]
ram:00064932  LAB_ram_00064932: add 0x1,r28
ram:00064934  sxh r28
ram:00064936  LAB_ram_00064936: ld.hu 0x64[r29],r17
ram:0006493a  mov r17,r16
ram:0006493c  cmp r16,r28
ram:0006493e  blt 0x00064904
ram:00064940  cmp r0,r26
ram:00064942  bne 0x0006494c
ram:00064944  shl 0x2,r17
ram:00064946  add r29,r17
ram:00064948  st.w r25,0x30[r17]
ram:0006494c  LAB_ram_0006494c: ld.hu 0x64[r29],r13
ram:00064950  add 0x1,r13
ram:00064952  st.h r13,0x64[r29]
ram:00064956  LAB_ram_00064956: ld.w 0x14[sp],r24
ram:0006495a  ld.w 0x10[sp],r25
ram:0006495e  ld.w 0xc[sp],r26
ram:00064962  ld.w 0x8[sp],r27
ram:00064966  ld.w 0x4[sp],r28
ram:0006496a  ld.w 0x0[sp],r29
ram:0006496e  ld.w 0x18[sp],lp
ram:00064972  addi 0x1c,sp,sp
ram:00064976  jmp [lp]
*/
