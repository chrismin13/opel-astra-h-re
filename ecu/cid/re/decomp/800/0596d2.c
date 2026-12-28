// CListWindowCtrlBase_InsertChildBefore @ ram:000596d2  (168 bytes)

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
ram:000596d2  addi -0x1c,sp,sp
ram:000596d6  st.w lp,0x18[sp]
ram:000596da  st.w r24,0x14[sp]
ram:000596de  st.w r25,0x10[sp]
ram:000596e2  st.w r26,0xc[sp]
ram:000596e6  st.w r27,0x8[sp]
ram:000596ea  st.w r28,0x4[sp]
ram:000596ee  st.w r29,0x0[sp]
ram:000596f2  mov r6,r29
ram:000596f4  ld.hu 0x64[r29],r17
ram:000596f8  mov r8,r24
ram:000596fa  mov r7,r25
ram:000596fc  cmp 0xd,r17
ram:000596fe  bnc 0x00059758
ram:00059700  mov 0x0,r26
ram:00059702  mov 0x0,r28
ram:00059704  br 0x00059738
ram:00059706  LAB_ram_00059706: mov r28,r27
ram:00059708  shl 0x2,r27
ram:0005970a  mov r27,r15
ram:0005970c  add r29,r15
ram:0005970e  ld.w 0x30[r15],r13
ram:00059712  cmp r13,r24
ram:00059714  bne 0x00059734
ram:00059716  mov 0x1,r26
ram:00059718  movea 0x30,r29,r7
ram:0005971c  add r27,r7
ram:0005971e  addi 0x4,r7,r6
ram:00059722  sub r28,r16
ram:00059724  addi -0x1,r16,r8
ram:00059728  shl 0x2,r8
ram:0005972a  jarl 0x000595bc,lp
ram:0005972e  add r29,r27
ram:00059730  st.w r25,0x30[r27]
ram:00059734  LAB_ram_00059734: add 0x1,r28
ram:00059736  sxh r28
ram:00059738  LAB_ram_00059738: ld.hu 0x64[r29],r17
ram:0005973c  mov r17,r16
ram:0005973e  cmp r16,r28
ram:00059740  blt 0x00059706
ram:00059742  cmp r0,r26
ram:00059744  bne 0x0005974e
ram:00059746  shl 0x2,r17
ram:00059748  add r29,r17
ram:0005974a  st.w r25,0x30[r17]
ram:0005974e  LAB_ram_0005974e: ld.hu 0x64[r29],r13
ram:00059752  add 0x1,r13
ram:00059754  st.h r13,0x64[r29]
ram:00059758  LAB_ram_00059758: ld.w 0x14[sp],r24
ram:0005975c  ld.w 0x10[sp],r25
ram:00059760  ld.w 0xc[sp],r26
ram:00059764  ld.w 0x8[sp],r27
ram:00059768  ld.w 0x4[sp],r28
ram:0005976c  ld.w 0x0[sp],r29
ram:00059770  ld.w 0x18[sp],lp
ram:00059774  addi 0x1c,sp,sp
ram:00059778  jmp [lp]
*/
