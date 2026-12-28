// CItem_InsertChildBefore @ ram:0006019c  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CItem_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_p(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0006019c  addi -0x1c,sp,sp
ram:000601a0  st.w lp,0x18[sp]
ram:000601a4  st.w r24,0x14[sp]
ram:000601a8  st.w r25,0x10[sp]
ram:000601ac  st.w r26,0xc[sp]
ram:000601b0  st.w r27,0x8[sp]
ram:000601b4  st.w r28,0x4[sp]
ram:000601b8  st.w r29,0x0[sp]
ram:000601bc  mov r6,r29
ram:000601be  ld.hu 0x64[r29],r17
ram:000601c2  mov r8,r24
ram:000601c4  mov r7,r25
ram:000601c6  cmp 0xd,r17
ram:000601c8  bnc 0x00060222
ram:000601ca  mov 0x0,r26
ram:000601cc  mov 0x0,r28
ram:000601ce  br 0x00060202
ram:000601d0  LAB_ram_000601d0: mov r28,r27
ram:000601d2  shl 0x2,r27
ram:000601d4  mov r27,r15
ram:000601d6  add r29,r15
ram:000601d8  ld.w 0x30[r15],r13
ram:000601dc  cmp r13,r24
ram:000601de  bne 0x000601fe
ram:000601e0  mov 0x1,r26
ram:000601e2  movea 0x30,r29,r7
ram:000601e6  add r27,r7
ram:000601e8  addi 0x4,r7,r6
ram:000601ec  sub r28,r16
ram:000601ee  addi -0x1,r16,r8
ram:000601f2  shl 0x2,r8
ram:000601f4  jarl 0x00060086,lp
ram:000601f8  add r29,r27
ram:000601fa  st.w r25,0x30[r27]
ram:000601fe  LAB_ram_000601fe: add 0x1,r28
ram:00060200  sxh r28
ram:00060202  LAB_ram_00060202: ld.hu 0x64[r29],r17
ram:00060206  mov r17,r16
ram:00060208  cmp r16,r28
ram:0006020a  blt 0x000601d0
ram:0006020c  cmp r0,r26
ram:0006020e  bne 0x00060218
ram:00060210  shl 0x2,r17
ram:00060212  add r29,r17
ram:00060214  st.w r25,0x30[r17]
ram:00060218  LAB_ram_00060218: ld.hu 0x64[r29],r13
ram:0006021c  add 0x1,r13
ram:0006021e  st.h r13,0x64[r29]
ram:00060222  LAB_ram_00060222: ld.w 0x14[sp],r24
ram:00060226  ld.w 0x10[sp],r25
ram:0006022a  ld.w 0xc[sp],r26
ram:0006022e  ld.w 0x8[sp],r27
ram:00060232  ld.w 0x4[sp],r28
ram:00060236  ld.w 0x0[sp],r29
ram:0006023a  ld.w 0x18[sp],lp
ram:0006023e  addi 0x1c,sp,sp
ram:00060242  jmp [lp]
*/
