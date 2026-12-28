// CPopupInfoStringPanel_RemoveChild @ ram:00059000  (110 bytes)

/* method RemoveChild of the class */

void CPopupInfoStringPanel_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_j(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00059000  add -0x10,sp
ram:00059002  st.w lp,0xc[sp]
ram:00059006  st.w r27,0x8[sp]
ram:0005900a  st.w r28,0x4[sp]
ram:0005900e  st.w r29,0x0[sp]
ram:00059012  mov r6,r28
ram:00059014  mov r7,r27
ram:00059016  mov 0x0,r29
ram:00059018  br 0x00059050
ram:0005901a  LAB_ram_0005901a: mov r29,r10
ram:0005901c  shl 0x2,r10
ram:0005901e  mov r10,r16
ram:00059020  add r28,r16
ram:00059022  ld.w 0x30[r16],r14
ram:00059026  cmp r14,r27
ram:00059028  bne 0x0005904c
ram:0005902a  movea 0x30,r28,r13
ram:0005902e  add r13,r10
ram:00059030  mov r10,r6
ram:00059032  addi 0x4,r10,r7
ram:00059036  sub r29,r12
ram:00059038  addi -0x1,r12,r8
ram:0005903c  shl 0x2,r8
ram:0005903e  jarl 0x00058fbc,lp
ram:00059042  ld.hu 0xf8[r28],r14
ram:00059046  add -0x1,r14
ram:00059048  st.h r14,0xf8[r28]
ram:0005904c  LAB_ram_0005904c: add 0x1,r29
ram:0005904e  sxh r29
ram:00059050  LAB_ram_00059050: ld.hu 0xf8[r28],r12
ram:00059054  cmp r12,r29
ram:00059056  blt 0x0005901a
ram:00059058  ld.w 0x8[sp],r27
ram:0005905c  ld.w 0x4[sp],r28
ram:00059060  ld.w 0x0[sp],r29
ram:00059064  ld.w 0xc[sp],lp
ram:00059068  addi 0x10,sp,sp
ram:0005906c  jmp [lp]
*/
