// CGraphicalScaleBase_InsertChildBefore @ ram:0005bce2  (168 bytes)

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
ram:0005bce2  addi -0x1c,sp,sp
ram:0005bce6  st.w lp,0x18[sp]
ram:0005bcea  st.w r24,0x14[sp]
ram:0005bcee  st.w r25,0x10[sp]
ram:0005bcf2  st.w r26,0xc[sp]
ram:0005bcf6  st.w r27,0x8[sp]
ram:0005bcfa  st.w r28,0x4[sp]
ram:0005bcfe  st.w r29,0x0[sp]
ram:0005bd02  mov r6,r29
ram:0005bd04  ld.hu 0x64[r29],r17
ram:0005bd08  mov r8,r24
ram:0005bd0a  mov r7,r25
ram:0005bd0c  cmp 0xd,r17
ram:0005bd0e  bnc 0x0005bd68
ram:0005bd10  mov 0x0,r26
ram:0005bd12  mov 0x0,r28
ram:0005bd14  br 0x0005bd48
ram:0005bd16  LAB_ram_0005bd16: mov r28,r27
ram:0005bd18  shl 0x2,r27
ram:0005bd1a  mov r27,r15
ram:0005bd1c  add r29,r15
ram:0005bd1e  ld.w 0x30[r15],r13
ram:0005bd22  cmp r13,r24
ram:0005bd24  bne 0x0005bd44
ram:0005bd26  mov 0x1,r26
ram:0005bd28  movea 0x30,r29,r7
ram:0005bd2c  add r27,r7
ram:0005bd2e  addi 0x4,r7,r6
ram:0005bd32  sub r28,r16
ram:0005bd34  addi -0x1,r16,r8
ram:0005bd38  shl 0x2,r8
ram:0005bd3a  jarl 0x0005bbcc,lp
ram:0005bd3e  add r29,r27
ram:0005bd40  st.w r25,0x30[r27]
ram:0005bd44  LAB_ram_0005bd44: add 0x1,r28
ram:0005bd46  sxh r28
ram:0005bd48  LAB_ram_0005bd48: ld.hu 0x64[r29],r17
ram:0005bd4c  mov r17,r16
ram:0005bd4e  cmp r16,r28
ram:0005bd50  blt 0x0005bd16
ram:0005bd52  cmp r0,r26
ram:0005bd54  bne 0x0005bd5e
ram:0005bd56  shl 0x2,r17
ram:0005bd58  add r29,r17
ram:0005bd5a  st.w r25,0x30[r17]
ram:0005bd5e  LAB_ram_0005bd5e: ld.hu 0x64[r29],r13
ram:0005bd62  add 0x1,r13
ram:0005bd64  st.h r13,0x64[r29]
ram:0005bd68  LAB_ram_0005bd68: ld.w 0x14[sp],r24
ram:0005bd6c  ld.w 0x10[sp],r25
ram:0005bd70  ld.w 0xc[sp],r26
ram:0005bd74  ld.w 0x8[sp],r27
ram:0005bd78  ld.w 0x4[sp],r28
ram:0005bd7c  ld.w 0x0[sp],r29
ram:0005bd80  ld.w 0x18[sp],lp
ram:0005bd84  addi 0x1c,sp,sp
ram:0005bd88  jmp [lp]
*/
