// CGraphicalScaleBase_InsertChildBefore @ ram:0005be04  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CGraphicalScaleBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_l(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005be04  addi -0x1c,sp,sp
ram:0005be08  st.w lp,0x18[sp]
ram:0005be0c  st.w r24,0x14[sp]
ram:0005be10  st.w r25,0x10[sp]
ram:0005be14  st.w r26,0xc[sp]
ram:0005be18  st.w r27,0x8[sp]
ram:0005be1c  st.w r28,0x4[sp]
ram:0005be20  st.w r29,0x0[sp]
ram:0005be24  mov r6,r29
ram:0005be26  ld.hu 0x64[r29],r17
ram:0005be2a  mov r8,r24
ram:0005be2c  mov r7,r25
ram:0005be2e  cmp 0xd,r17
ram:0005be30  bnc 0x0005be8a
ram:0005be32  mov 0x0,r26
ram:0005be34  mov 0x0,r28
ram:0005be36  br 0x0005be6a
ram:0005be38  LAB_ram_0005be38: mov r28,r27
ram:0005be3a  shl 0x2,r27
ram:0005be3c  mov r27,r15
ram:0005be3e  add r29,r15
ram:0005be40  ld.w 0x30[r15],r13
ram:0005be44  cmp r13,r24
ram:0005be46  bne 0x0005be66
ram:0005be48  mov 0x1,r26
ram:0005be4a  movea 0x30,r29,r7
ram:0005be4e  add r27,r7
ram:0005be50  addi 0x4,r7,r6
ram:0005be54  sub r28,r16
ram:0005be56  addi -0x1,r16,r8
ram:0005be5a  shl 0x2,r8
ram:0005be5c  jarl 0x0005bcee,lp
ram:0005be60  add r29,r27
ram:0005be62  st.w r25,0x30[r27]
ram:0005be66  LAB_ram_0005be66: add 0x1,r28
ram:0005be68  sxh r28
ram:0005be6a  LAB_ram_0005be6a: ld.hu 0x64[r29],r17
ram:0005be6e  mov r17,r16
ram:0005be70  cmp r16,r28
ram:0005be72  blt 0x0005be38
ram:0005be74  cmp r0,r26
ram:0005be76  bne 0x0005be80
ram:0005be78  shl 0x2,r17
ram:0005be7a  add r29,r17
ram:0005be7c  st.w r25,0x30[r17]
ram:0005be80  LAB_ram_0005be80: ld.hu 0x64[r29],r13
ram:0005be84  add 0x1,r13
ram:0005be86  st.h r13,0x64[r29]
ram:0005be8a  LAB_ram_0005be8a: ld.w 0x14[sp],r24
ram:0005be8e  ld.w 0x10[sp],r25
ram:0005be92  ld.w 0xc[sp],r26
ram:0005be96  ld.w 0x8[sp],r27
ram:0005be9a  ld.w 0x4[sp],r28
ram:0005be9e  ld.w 0x0[sp],r29
ram:0005bea2  ld.w 0x18[sp],lp
ram:0005bea6  addi 0x1c,sp,sp
ram:0005beaa  jmp [lp]
*/
