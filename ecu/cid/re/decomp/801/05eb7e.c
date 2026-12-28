// CTestScreenBase_InsertChildBefore @ ram:0005eb7e  (168 bytes)

/* copy of CScrollBar_InsertChild (55354), same code */

void CTestScreenBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_n(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005eb7e  addi -0x1c,sp,sp
ram:0005eb82  st.w lp,0x18[sp]
ram:0005eb86  st.w r24,0x14[sp]
ram:0005eb8a  st.w r25,0x10[sp]
ram:0005eb8e  st.w r26,0xc[sp]
ram:0005eb92  st.w r27,0x8[sp]
ram:0005eb96  st.w r28,0x4[sp]
ram:0005eb9a  st.w r29,0x0[sp]
ram:0005eb9e  mov r6,r29
ram:0005eba0  ld.hu 0x34[r29],r17
ram:0005eba4  mov r8,r24
ram:0005eba6  mov r7,r25
ram:0005eba8  cmp 0x1,r17
ram:0005ebaa  bnc 0x0005ec04
ram:0005ebac  mov 0x0,r26
ram:0005ebae  mov 0x0,r28
ram:0005ebb0  br 0x0005ebe4
ram:0005ebb2  LAB_ram_0005ebb2: mov r28,r27
ram:0005ebb4  shl 0x2,r27
ram:0005ebb6  mov r27,r15
ram:0005ebb8  add r29,r15
ram:0005ebba  ld.w 0x30[r15],r13
ram:0005ebbe  cmp r13,r24
ram:0005ebc0  bne 0x0005ebe0
ram:0005ebc2  mov 0x1,r26
ram:0005ebc4  movea 0x30,r29,r7
ram:0005ebc8  add r27,r7
ram:0005ebca  addi 0x4,r7,r6
ram:0005ebce  sub r28,r16
ram:0005ebd0  addi -0x1,r16,r8
ram:0005ebd4  shl 0x2,r8
ram:0005ebd6  jarl 0x0005ea68,lp
ram:0005ebda  add r29,r27
ram:0005ebdc  st.w r25,0x30[r27]
ram:0005ebe0  LAB_ram_0005ebe0: add 0x1,r28
ram:0005ebe2  sxh r28
ram:0005ebe4  LAB_ram_0005ebe4: ld.hu 0x34[r29],r17
ram:0005ebe8  mov r17,r16
ram:0005ebea  cmp r16,r28
ram:0005ebec  blt 0x0005ebb2
ram:0005ebee  cmp r0,r26
ram:0005ebf0  bne 0x0005ebfa
ram:0005ebf2  shl 0x2,r17
ram:0005ebf4  add r29,r17
ram:0005ebf6  st.w r25,0x30[r17]
ram:0005ebfa  LAB_ram_0005ebfa: ld.hu 0x34[r29],r13
ram:0005ebfe  add 0x1,r13
ram:0005ec00  st.h r13,0x34[r29]
ram:0005ec04  LAB_ram_0005ec04: ld.w 0x14[sp],r24
ram:0005ec08  ld.w 0x10[sp],r25
ram:0005ec0c  ld.w 0xc[sp],r26
ram:0005ec10  ld.w 0x8[sp],r27
ram:0005ec14  ld.w 0x4[sp],r28
ram:0005ec18  ld.w 0x0[sp],r29
ram:0005ec1c  ld.w 0x18[sp],lp
ram:0005ec20  addi 0x1c,sp,sp
ram:0005ec24  jmp [lp]
*/
