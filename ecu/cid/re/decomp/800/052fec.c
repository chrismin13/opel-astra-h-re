// CScrollBar_InsertChild @ ram:00052fec  (168 bytes)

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
ram:00052fec  addi -0x1c,sp,sp
ram:00052ff0  st.w lp,0x18[sp]
ram:00052ff4  st.w r24,0x14[sp]
ram:00052ff8  st.w r25,0x10[sp]
ram:00052ffc  st.w r26,0xc[sp]
ram:00053000  st.w r27,0x8[sp]
ram:00053004  st.w r28,0x4[sp]
ram:00053008  st.w r29,0x0[sp]
ram:0005300c  mov r6,r29
ram:0005300e  ld.hu 0x34[r29],r17
ram:00053012  mov r8,r24
ram:00053014  mov r7,r25
ram:00053016  cmp 0x1,r17
ram:00053018  bnc 0x00053072
ram:0005301a  mov 0x0,r26
ram:0005301c  mov 0x0,r28
ram:0005301e  br 0x00053052
ram:00053020  LAB_ram_00053020: mov r28,r27
ram:00053022  shl 0x2,r27
ram:00053024  mov r27,r15
ram:00053026  add r29,r15
ram:00053028  ld.w 0x30[r15],r13
ram:0005302c  cmp r13,r24
ram:0005302e  bne 0x0005304e
ram:00053030  mov 0x1,r26
ram:00053032  movea 0x30,r29,r7
ram:00053036  add r27,r7
ram:00053038  addi 0x4,r7,r6
ram:0005303c  sub r28,r16
ram:0005303e  addi -0x1,r16,r8
ram:00053042  shl 0x2,r8
ram:00053044  jarl 0x00052ed6,lp
ram:00053048  add r29,r27
ram:0005304a  st.w r25,0x30[r27]
ram:0005304e  LAB_ram_0005304e: add 0x1,r28
ram:00053050  sxh r28
ram:00053052  LAB_ram_00053052: ld.hu 0x34[r29],r17
ram:00053056  mov r17,r16
ram:00053058  cmp r16,r28
ram:0005305a  blt 0x00053020
ram:0005305c  cmp r0,r26
ram:0005305e  bne 0x00053068
ram:00053060  shl 0x2,r17
ram:00053062  add r29,r17
ram:00053064  st.w r25,0x30[r17]
ram:00053068  LAB_ram_00053068: ld.hu 0x34[r29],r13
ram:0005306c  add 0x1,r13
ram:0005306e  st.h r13,0x34[r29]
ram:00053072  LAB_ram_00053072: ld.w 0x14[sp],r24
ram:00053076  ld.w 0x10[sp],r25
ram:0005307a  ld.w 0xc[sp],r26
ram:0005307e  ld.w 0x8[sp],r27
ram:00053082  ld.w 0x4[sp],r28
ram:00053086  ld.w 0x0[sp],r29
ram:0005308a  ld.w 0x18[sp],lp
ram:0005308e  addi 0x1c,sp,sp
ram:00053092  jmp [lp]
*/
