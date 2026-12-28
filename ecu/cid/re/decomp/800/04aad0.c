// CCtrl_InsertChildBefore @ ram:0004aad0  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CCtrl_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_b(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0004aad0  addi -0x1c,sp,sp
ram:0004aad4  st.w lp,0x18[sp]
ram:0004aad8  st.w r24,0x14[sp]
ram:0004aadc  st.w r25,0x10[sp]
ram:0004aae0  st.w r26,0xc[sp]
ram:0004aae4  st.w r27,0x8[sp]
ram:0004aae8  st.w r28,0x4[sp]
ram:0004aaec  st.w r29,0x0[sp]
ram:0004aaf0  mov r6,r29
ram:0004aaf2  ld.hu 0x64[r29],r17
ram:0004aaf6  mov r8,r24
ram:0004aaf8  mov r7,r25
ram:0004aafa  cmp 0xd,r17
ram:0004aafc  bnc 0x0004ab56
ram:0004aafe  mov 0x0,r26
ram:0004ab00  mov 0x0,r28
ram:0004ab02  br 0x0004ab36
ram:0004ab04  LAB_ram_0004ab04: mov r28,r27
ram:0004ab06  shl 0x2,r27
ram:0004ab08  mov r27,r15
ram:0004ab0a  add r29,r15
ram:0004ab0c  ld.w 0x30[r15],r13
ram:0004ab10  cmp r13,r24
ram:0004ab12  bne 0x0004ab32
ram:0004ab14  mov 0x1,r26
ram:0004ab16  movea 0x30,r29,r7
ram:0004ab1a  add r27,r7
ram:0004ab1c  addi 0x4,r7,r6
ram:0004ab20  sub r28,r16
ram:0004ab22  addi -0x1,r16,r8
ram:0004ab26  shl 0x2,r8
ram:0004ab28  jarl 0x0004a9ba,lp
ram:0004ab2c  add r29,r27
ram:0004ab2e  st.w r25,0x30[r27]
ram:0004ab32  LAB_ram_0004ab32: add 0x1,r28
ram:0004ab34  sxh r28
ram:0004ab36  LAB_ram_0004ab36: ld.hu 0x64[r29],r17
ram:0004ab3a  mov r17,r16
ram:0004ab3c  cmp r16,r28
ram:0004ab3e  blt 0x0004ab04
ram:0004ab40  cmp r0,r26
ram:0004ab42  bne 0x0004ab4c
ram:0004ab44  shl 0x2,r17
ram:0004ab46  add r29,r17
ram:0004ab48  st.w r25,0x30[r17]
ram:0004ab4c  LAB_ram_0004ab4c: ld.hu 0x64[r29],r13
ram:0004ab50  add 0x1,r13
ram:0004ab52  st.h r13,0x64[r29]
ram:0004ab56  LAB_ram_0004ab56: ld.w 0x14[sp],r24
ram:0004ab5a  ld.w 0x10[sp],r25
ram:0004ab5e  ld.w 0xc[sp],r26
ram:0004ab62  ld.w 0x8[sp],r27
ram:0004ab66  ld.w 0x4[sp],r28
ram:0004ab6a  ld.w 0x0[sp],r29
ram:0004ab6e  ld.w 0x18[sp],lp
ram:0004ab72  addi 0x1c,sp,sp
ram:0004ab76  jmp [lp]
*/
