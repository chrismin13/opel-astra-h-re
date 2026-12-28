// CListBase_InsertChildBefore @ ram:0005519c  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CListBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_e(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005519c  addi -0x1c,sp,sp
ram:000551a0  st.w lp,0x18[sp]
ram:000551a4  st.w r24,0x14[sp]
ram:000551a8  st.w r25,0x10[sp]
ram:000551ac  st.w r26,0xc[sp]
ram:000551b0  st.w r27,0x8[sp]
ram:000551b4  st.w r28,0x4[sp]
ram:000551b8  st.w r29,0x0[sp]
ram:000551bc  mov r6,r29
ram:000551be  ld.hu 0x64[r29],r17
ram:000551c2  mov r8,r24
ram:000551c4  mov r7,r25
ram:000551c6  cmp 0xd,r17
ram:000551c8  bnc 0x00055222
ram:000551ca  mov 0x0,r26
ram:000551cc  mov 0x0,r28
ram:000551ce  br 0x00055202
ram:000551d0  LAB_ram_000551d0: mov r28,r27
ram:000551d2  shl 0x2,r27
ram:000551d4  mov r27,r15
ram:000551d6  add r29,r15
ram:000551d8  ld.w 0x30[r15],r13
ram:000551dc  cmp r13,r24
ram:000551de  bne 0x000551fe
ram:000551e0  mov 0x1,r26
ram:000551e2  movea 0x30,r29,r7
ram:000551e6  add r27,r7
ram:000551e8  addi 0x4,r7,r6
ram:000551ec  sub r28,r16
ram:000551ee  addi -0x1,r16,r8
ram:000551f2  shl 0x2,r8
ram:000551f4  jarl 0x00052ff8,lp
ram:000551f8  add r29,r27
ram:000551fa  st.w r25,0x30[r27]
ram:000551fe  LAB_ram_000551fe: add 0x1,r28
ram:00055200  sxh r28
ram:00055202  LAB_ram_00055202: ld.hu 0x64[r29],r17
ram:00055206  mov r17,r16
ram:00055208  cmp r16,r28
ram:0005520a  blt 0x000551d0
ram:0005520c  cmp r0,r26
ram:0005520e  bne 0x00055218
ram:00055210  shl 0x2,r17
ram:00055212  add r29,r17
ram:00055214  st.w r25,0x30[r17]
ram:00055218  LAB_ram_00055218: ld.hu 0x64[r29],r13
ram:0005521c  add 0x1,r13
ram:0005521e  st.h r13,0x64[r29]
ram:00055222  LAB_ram_00055222: ld.w 0x14[sp],r24
ram:00055226  ld.w 0x10[sp],r25
ram:0005522a  ld.w 0xc[sp],r26
ram:0005522e  ld.w 0x8[sp],r27
ram:00055232  ld.w 0x4[sp],r28
ram:00055236  ld.w 0x0[sp],r29
ram:0005523a  ld.w 0x18[sp],lp
ram:0005523e  addi 0x1c,sp,sp
ram:00055242  jmp [lp]
*/
