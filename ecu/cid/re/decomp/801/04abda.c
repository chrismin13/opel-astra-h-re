// CCtrl_InsertChildBefore @ ram:0004abda  (168 bytes)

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
ram:0004abda  addi -0x1c,sp,sp
ram:0004abde  st.w lp,0x18[sp]
ram:0004abe2  st.w r24,0x14[sp]
ram:0004abe6  st.w r25,0x10[sp]
ram:0004abea  st.w r26,0xc[sp]
ram:0004abee  st.w r27,0x8[sp]
ram:0004abf2  st.w r28,0x4[sp]
ram:0004abf6  st.w r29,0x0[sp]
ram:0004abfa  mov r6,r29
ram:0004abfc  ld.hu 0x64[r29],r17
ram:0004ac00  mov r8,r24
ram:0004ac02  mov r7,r25
ram:0004ac04  cmp 0xd,r17
ram:0004ac06  bnc 0x0004ac60
ram:0004ac08  mov 0x0,r26
ram:0004ac0a  mov 0x0,r28
ram:0004ac0c  br 0x0004ac40
ram:0004ac0e  LAB_ram_0004ac0e: mov r28,r27
ram:0004ac10  shl 0x2,r27
ram:0004ac12  mov r27,r15
ram:0004ac14  add r29,r15
ram:0004ac16  ld.w 0x30[r15],r13
ram:0004ac1a  cmp r13,r24
ram:0004ac1c  bne 0x0004ac3c
ram:0004ac1e  mov 0x1,r26
ram:0004ac20  movea 0x30,r29,r7
ram:0004ac24  add r27,r7
ram:0004ac26  addi 0x4,r7,r6
ram:0004ac2a  sub r28,r16
ram:0004ac2c  addi -0x1,r16,r8
ram:0004ac30  shl 0x2,r8
ram:0004ac32  jarl 0x0004aac4,lp
ram:0004ac36  add r29,r27
ram:0004ac38  st.w r25,0x30[r27]
ram:0004ac3c  LAB_ram_0004ac3c: add 0x1,r28
ram:0004ac3e  sxh r28
ram:0004ac40  LAB_ram_0004ac40: ld.hu 0x64[r29],r17
ram:0004ac44  mov r17,r16
ram:0004ac46  cmp r16,r28
ram:0004ac48  blt 0x0004ac0e
ram:0004ac4a  cmp r0,r26
ram:0004ac4c  bne 0x0004ac56
ram:0004ac4e  shl 0x2,r17
ram:0004ac50  add r29,r17
ram:0004ac52  st.w r25,0x30[r17]
ram:0004ac56  LAB_ram_0004ac56: ld.hu 0x64[r29],r13
ram:0004ac5a  add 0x1,r13
ram:0004ac5c  st.h r13,0x64[r29]
ram:0004ac60  LAB_ram_0004ac60: ld.w 0x14[sp],r24
ram:0004ac64  ld.w 0x10[sp],r25
ram:0004ac68  ld.w 0xc[sp],r26
ram:0004ac6c  ld.w 0x8[sp],r27
ram:0004ac70  ld.w 0x4[sp],r28
ram:0004ac74  ld.w 0x0[sp],r29
ram:0004ac78  ld.w 0x18[sp],lp
ram:0004ac7c  addi 0x1c,sp,sp
ram:0004ac80  jmp [lp]
*/
