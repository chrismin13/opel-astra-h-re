// CIconBase_InsertChildBefore @ ram:0005183e  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CIconBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_d(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005183e  addi -0x1c,sp,sp
ram:00051842  st.w lp,0x18[sp]
ram:00051846  st.w r24,0x14[sp]
ram:0005184a  st.w r25,0x10[sp]
ram:0005184e  st.w r26,0xc[sp]
ram:00051852  st.w r27,0x8[sp]
ram:00051856  st.w r28,0x4[sp]
ram:0005185a  st.w r29,0x0[sp]
ram:0005185e  mov r6,r29
ram:00051860  ld.hu 0x64[r29],r17
ram:00051864  mov r8,r24
ram:00051866  mov r7,r25
ram:00051868  cmp 0xd,r17
ram:0005186a  bnc 0x000518c4
ram:0005186c  mov 0x0,r26
ram:0005186e  mov 0x0,r28
ram:00051870  br 0x000518a4
ram:00051872  LAB_ram_00051872: mov r28,r27
ram:00051874  shl 0x2,r27
ram:00051876  mov r27,r15
ram:00051878  add r29,r15
ram:0005187a  ld.w 0x30[r15],r13
ram:0005187e  cmp r13,r24
ram:00051880  bne 0x000518a0
ram:00051882  mov 0x1,r26
ram:00051884  movea 0x30,r29,r7
ram:00051888  add r27,r7
ram:0005188a  addi 0x4,r7,r6
ram:0005188e  sub r28,r16
ram:00051890  addi -0x1,r16,r8
ram:00051894  shl 0x2,r8
ram:00051896  jarl 0x00051728,lp
ram:0005189a  add r29,r27
ram:0005189c  st.w r25,0x30[r27]
ram:000518a0  LAB_ram_000518a0: add 0x1,r28
ram:000518a2  sxh r28
ram:000518a4  LAB_ram_000518a4: ld.hu 0x64[r29],r17
ram:000518a8  mov r17,r16
ram:000518aa  cmp r16,r28
ram:000518ac  blt 0x00051872
ram:000518ae  cmp r0,r26
ram:000518b0  bne 0x000518ba
ram:000518b2  shl 0x2,r17
ram:000518b4  add r29,r17
ram:000518b6  st.w r25,0x30[r17]
ram:000518ba  LAB_ram_000518ba: ld.hu 0x64[r29],r13
ram:000518be  add 0x1,r13
ram:000518c0  st.h r13,0x64[r29]
ram:000518c4  LAB_ram_000518c4: ld.w 0x14[sp],r24
ram:000518c8  ld.w 0x10[sp],r25
ram:000518cc  ld.w 0xc[sp],r26
ram:000518d0  ld.w 0x8[sp],r27
ram:000518d4  ld.w 0x4[sp],r28
ram:000518d8  ld.w 0x0[sp],r29
ram:000518dc  ld.w 0x18[sp],lp
ram:000518e0  addi 0x1c,sp,sp
ram:000518e4  jmp [lp]
*/
