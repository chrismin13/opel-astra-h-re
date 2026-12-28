// CItem_InsertChildBefore @ ram:000602be  (168 bytes)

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
ram:000602be  addi -0x1c,sp,sp
ram:000602c2  st.w lp,0x18[sp]
ram:000602c6  st.w r24,0x14[sp]
ram:000602ca  st.w r25,0x10[sp]
ram:000602ce  st.w r26,0xc[sp]
ram:000602d2  st.w r27,0x8[sp]
ram:000602d6  st.w r28,0x4[sp]
ram:000602da  st.w r29,0x0[sp]
ram:000602de  mov r6,r29
ram:000602e0  ld.hu 0x64[r29],r17
ram:000602e4  mov r8,r24
ram:000602e6  mov r7,r25
ram:000602e8  cmp 0xd,r17
ram:000602ea  bnc 0x00060344
ram:000602ec  mov 0x0,r26
ram:000602ee  mov 0x0,r28
ram:000602f0  br 0x00060324
ram:000602f2  LAB_ram_000602f2: mov r28,r27
ram:000602f4  shl 0x2,r27
ram:000602f6  mov r27,r15
ram:000602f8  add r29,r15
ram:000602fa  ld.w 0x30[r15],r13
ram:000602fe  cmp r13,r24
ram:00060300  bne 0x00060320
ram:00060302  mov 0x1,r26
ram:00060304  movea 0x30,r29,r7
ram:00060308  add r27,r7
ram:0006030a  addi 0x4,r7,r6
ram:0006030e  sub r28,r16
ram:00060310  addi -0x1,r16,r8
ram:00060314  shl 0x2,r8
ram:00060316  jarl 0x000601a8,lp
ram:0006031a  add r29,r27
ram:0006031c  st.w r25,0x30[r27]
ram:00060320  LAB_ram_00060320: add 0x1,r28
ram:00060322  sxh r28
ram:00060324  LAB_ram_00060324: ld.hu 0x64[r29],r17
ram:00060328  mov r17,r16
ram:0006032a  cmp r16,r28
ram:0006032c  blt 0x000602f2
ram:0006032e  cmp r0,r26
ram:00060330  bne 0x0006033a
ram:00060332  shl 0x2,r17
ram:00060334  add r29,r17
ram:00060336  st.w r25,0x30[r17]
ram:0006033a  LAB_ram_0006033a: ld.hu 0x64[r29],r13
ram:0006033e  add 0x1,r13
ram:00060340  st.h r13,0x64[r29]
ram:00060344  LAB_ram_00060344: ld.w 0x14[sp],r24
ram:00060348  ld.w 0x10[sp],r25
ram:0006034c  ld.w 0xc[sp],r26
ram:00060350  ld.w 0x8[sp],r27
ram:00060354  ld.w 0x4[sp],r28
ram:00060358  ld.w 0x0[sp],r29
ram:0006035c  ld.w 0x18[sp],lp
ram:00060360  addi 0x1c,sp,sp
ram:00060364  jmp [lp]
*/
