// FUN_ram_00067834 @ ram:00067834  (168 bytes)

void FUN_ram_00067834(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0006771e(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00067834  addi -0x1c,sp,sp
ram:00067838  st.w lp,0x18[sp]
ram:0006783c  st.w r24,0x14[sp]
ram:00067840  st.w r25,0x10[sp]
ram:00067844  st.w r26,0xc[sp]
ram:00067848  st.w r27,0x8[sp]
ram:0006784c  st.w r28,0x4[sp]
ram:00067850  st.w r29,0x0[sp]
ram:00067854  mov r6,r29
ram:00067856  ld.hu 0x64[r29],r17
ram:0006785a  mov r8,r24
ram:0006785c  mov r7,r25
ram:0006785e  cmp 0xd,r17
ram:00067860  bnc 0x000678ba
ram:00067862  mov 0x0,r26
ram:00067864  mov 0x0,r28
ram:00067866  br 0x0006789a
ram:00067868  LAB_ram_00067868: mov r28,r27
ram:0006786a  shl 0x2,r27
ram:0006786c  mov r27,r15
ram:0006786e  add r29,r15
ram:00067870  ld.w 0x30[r15],r13
ram:00067874  cmp r13,r24
ram:00067876  bne 0x00067896
ram:00067878  mov 0x1,r26
ram:0006787a  movea 0x30,r29,r7
ram:0006787e  add r27,r7
ram:00067880  addi 0x4,r7,r6
ram:00067884  sub r28,r16
ram:00067886  addi -0x1,r16,r8
ram:0006788a  shl 0x2,r8
ram:0006788c  jarl 0x0006771e,lp
ram:00067890  add r29,r27
ram:00067892  st.w r25,0x30[r27]
ram:00067896  LAB_ram_00067896: add 0x1,r28
ram:00067898  sxh r28
ram:0006789a  LAB_ram_0006789a: ld.hu 0x64[r29],r17
ram:0006789e  mov r17,r16
ram:000678a0  cmp r16,r28
ram:000678a2  blt 0x00067868
ram:000678a4  cmp r0,r26
ram:000678a6  bne 0x000678b0
ram:000678a8  shl 0x2,r17
ram:000678aa  add r29,r17
ram:000678ac  st.w r25,0x30[r17]
ram:000678b0  LAB_ram_000678b0: ld.hu 0x64[r29],r13
ram:000678b4  add 0x1,r13
ram:000678b6  st.h r13,0x64[r29]
ram:000678ba  LAB_ram_000678ba: ld.w 0x14[sp],r24
ram:000678be  ld.w 0x10[sp],r25
ram:000678c2  ld.w 0xc[sp],r26
ram:000678c6  ld.w 0x8[sp],r27
ram:000678ca  ld.w 0x4[sp],r28
ram:000678ce  ld.w 0x0[sp],r29
ram:000678d2  ld.w 0x18[sp],lp
ram:000678d6  addi 0x1c,sp,sp
ram:000678da  jmp [lp]
*/
