// CMenuCtrlPanel_InsertChildBefore @ ram:00056532  (170 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CMenuCtrlPanel_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 0xf8) < 0x32) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 0xf8), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        Mem_Move_f(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:00056532  addi -0x1c,sp,sp
ram:00056536  st.w lp,0x18[sp]
ram:0005653a  st.w r24,0x14[sp]
ram:0005653e  st.w r25,0x10[sp]
ram:00056542  st.w r26,0xc[sp]
ram:00056546  st.w r27,0x8[sp]
ram:0005654a  st.w r28,0x4[sp]
ram:0005654e  st.w r29,0x0[sp]
ram:00056552  mov r6,r29
ram:00056554  ld.hu 0xf8[r29],r17
ram:00056558  mov r8,r24
ram:0005655a  mov r7,r25
ram:0005655c  addi -0x32,r17,r0
ram:00056560  bc 0x000565ba
ram:00056562  mov 0x0,r26
ram:00056564  mov 0x0,r28
ram:00056566  br 0x0005659a
ram:00056568  LAB_ram_00056568: mov r28,r27
ram:0005656a  shl 0x2,r27
ram:0005656c  mov r27,r15
ram:0005656e  add r29,r15
ram:00056570  ld.w 0x30[r15],r13
ram:00056574  cmp r13,r24
ram:00056576  bne 0x00056596
ram:00056578  mov 0x1,r26
ram:0005657a  movea 0x30,r29,r7
ram:0005657e  add r27,r7
ram:00056580  addi 0x4,r7,r6
ram:00056584  sub r28,r16
ram:00056586  addi -0x1,r16,r8
ram:0005658a  shl 0x2,r8
ram:0005658c  jarl 0x0005641c,lp
ram:00056590  add r29,r27
ram:00056592  st.w r25,0x30[r27]
ram:00056596  LAB_ram_00056596: add 0x1,r28
ram:00056598  sxh r28
ram:0005659a  LAB_ram_0005659a: ld.hu 0xf8[r29],r17
ram:0005659e  mov r17,r16
ram:000565a0  cmp r16,r28
ram:000565a2  blt 0x00056568
ram:000565a4  cmp r0,r26
ram:000565a6  bne 0x000565b0
ram:000565a8  shl 0x2,r17
ram:000565aa  add r29,r17
ram:000565ac  st.w r25,0x30[r17]
ram:000565b0  LAB_ram_000565b0: ld.hu 0xf8[r29],r13
ram:000565b4  add 0x1,r13
ram:000565b6  st.h r13,0xf8[r29]
ram:000565ba  LAB_ram_000565ba: ld.w 0x14[sp],r24
ram:000565be  ld.w 0x10[sp],r25
ram:000565c2  ld.w 0xc[sp],r26
ram:000565c6  ld.w 0x8[sp],r27
ram:000565ca  ld.w 0x4[sp],r28
ram:000565ce  ld.w 0x0[sp],r29
ram:000565d2  ld.w 0x18[sp],lp
ram:000565d6  addi 0x1c,sp,sp
ram:000565da  jmp [lp]
*/
