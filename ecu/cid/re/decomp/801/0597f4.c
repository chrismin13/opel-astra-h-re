// CListWindowCtrlBase_InsertChildBefore @ ram:000597f4  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CListWindowCtrlBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_k(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000597f4  addi -0x1c,sp,sp
ram:000597f8  st.w lp,0x18[sp]
ram:000597fc  st.w r24,0x14[sp]
ram:00059800  st.w r25,0x10[sp]
ram:00059804  st.w r26,0xc[sp]
ram:00059808  st.w r27,0x8[sp]
ram:0005980c  st.w r28,0x4[sp]
ram:00059810  st.w r29,0x0[sp]
ram:00059814  mov r6,r29
ram:00059816  ld.hu 0x64[r29],r17
ram:0005981a  mov r8,r24
ram:0005981c  mov r7,r25
ram:0005981e  cmp 0xd,r17
ram:00059820  bnc 0x0005987a
ram:00059822  mov 0x0,r26
ram:00059824  mov 0x0,r28
ram:00059826  br 0x0005985a
ram:00059828  LAB_ram_00059828: mov r28,r27
ram:0005982a  shl 0x2,r27
ram:0005982c  mov r27,r15
ram:0005982e  add r29,r15
ram:00059830  ld.w 0x30[r15],r13
ram:00059834  cmp r13,r24
ram:00059836  bne 0x00059856
ram:00059838  mov 0x1,r26
ram:0005983a  movea 0x30,r29,r7
ram:0005983e  add r27,r7
ram:00059840  addi 0x4,r7,r6
ram:00059844  sub r28,r16
ram:00059846  addi -0x1,r16,r8
ram:0005984a  shl 0x2,r8
ram:0005984c  jarl 0x000596de,lp
ram:00059850  add r29,r27
ram:00059852  st.w r25,0x30[r27]
ram:00059856  LAB_ram_00059856: add 0x1,r28
ram:00059858  sxh r28
ram:0005985a  LAB_ram_0005985a: ld.hu 0x64[r29],r17
ram:0005985e  mov r17,r16
ram:00059860  cmp r16,r28
ram:00059862  blt 0x00059828
ram:00059864  cmp r0,r26
ram:00059866  bne 0x00059870
ram:00059868  shl 0x2,r17
ram:0005986a  add r29,r17
ram:0005986c  st.w r25,0x30[r17]
ram:00059870  LAB_ram_00059870: ld.hu 0x64[r29],r13
ram:00059874  add 0x1,r13
ram:00059876  st.h r13,0x64[r29]
ram:0005987a  LAB_ram_0005987a: ld.w 0x14[sp],r24
ram:0005987e  ld.w 0x10[sp],r25
ram:00059882  ld.w 0xc[sp],r26
ram:00059886  ld.w 0x8[sp],r27
ram:0005988a  ld.w 0x4[sp],r28
ram:0005988e  ld.w 0x0[sp],r29
ram:00059892  ld.w 0x18[sp],lp
ram:00059896  addi 0x1c,sp,sp
ram:0005989a  jmp [lp]
*/
