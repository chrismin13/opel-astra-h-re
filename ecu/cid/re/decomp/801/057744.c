// CNaviPictogramBase_InsertChildBefore @ ram:00057744  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CNaviPictogramBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_g(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00057744  addi -0x1c,sp,sp
ram:00057748  st.w lp,0x18[sp]
ram:0005774c  st.w r24,0x14[sp]
ram:00057750  st.w r25,0x10[sp]
ram:00057754  st.w r26,0xc[sp]
ram:00057758  st.w r27,0x8[sp]
ram:0005775c  st.w r28,0x4[sp]
ram:00057760  st.w r29,0x0[sp]
ram:00057764  mov r6,r29
ram:00057766  ld.hu 0x64[r29],r17
ram:0005776a  mov r8,r24
ram:0005776c  mov r7,r25
ram:0005776e  cmp 0xd,r17
ram:00057770  bnc 0x000577ca
ram:00057772  mov 0x0,r26
ram:00057774  mov 0x0,r28
ram:00057776  br 0x000577aa
ram:00057778  LAB_ram_00057778: mov r28,r27
ram:0005777a  shl 0x2,r27
ram:0005777c  mov r27,r15
ram:0005777e  add r29,r15
ram:00057780  ld.w 0x30[r15],r13
ram:00057784  cmp r13,r24
ram:00057786  bne 0x000577a6
ram:00057788  mov 0x1,r26
ram:0005778a  movea 0x30,r29,r7
ram:0005778e  add r27,r7
ram:00057790  addi 0x4,r7,r6
ram:00057794  sub r28,r16
ram:00057796  addi -0x1,r16,r8
ram:0005779a  shl 0x2,r8
ram:0005779c  jarl 0x0005762e,lp
ram:000577a0  add r29,r27
ram:000577a2  st.w r25,0x30[r27]
ram:000577a6  LAB_ram_000577a6: add 0x1,r28
ram:000577a8  sxh r28
ram:000577aa  LAB_ram_000577aa: ld.hu 0x64[r29],r17
ram:000577ae  mov r17,r16
ram:000577b0  cmp r16,r28
ram:000577b2  blt 0x00057778
ram:000577b4  cmp r0,r26
ram:000577b6  bne 0x000577c0
ram:000577b8  shl 0x2,r17
ram:000577ba  add r29,r17
ram:000577bc  st.w r25,0x30[r17]
ram:000577c0  LAB_ram_000577c0: ld.hu 0x64[r29],r13
ram:000577c4  add 0x1,r13
ram:000577c6  st.h r13,0x64[r29]
ram:000577ca  LAB_ram_000577ca: ld.w 0x14[sp],r24
ram:000577ce  ld.w 0x10[sp],r25
ram:000577d2  ld.w 0xc[sp],r26
ram:000577d6  ld.w 0x8[sp],r27
ram:000577da  ld.w 0x4[sp],r28
ram:000577de  ld.w 0x0[sp],r29
ram:000577e2  ld.w 0x18[sp],lp
ram:000577e6  addi 0x1c,sp,sp
ram:000577ea  jmp [lp]
*/
