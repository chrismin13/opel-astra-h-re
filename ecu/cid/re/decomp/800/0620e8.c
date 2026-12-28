// CListWindowBase_InsertChildBefore @ ram:000620e8  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CListWindowBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_r(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000620e8  addi -0x1c,sp,sp
ram:000620ec  st.w lp,0x18[sp]
ram:000620f0  st.w r24,0x14[sp]
ram:000620f4  st.w r25,0x10[sp]
ram:000620f8  st.w r26,0xc[sp]
ram:000620fc  st.w r27,0x8[sp]
ram:00062100  st.w r28,0x4[sp]
ram:00062104  st.w r29,0x0[sp]
ram:00062108  mov r6,r29
ram:0006210a  ld.hu 0x64[r29],r17
ram:0006210e  mov r8,r24
ram:00062110  mov r7,r25
ram:00062112  cmp 0xd,r17
ram:00062114  bnc 0x0006216e
ram:00062116  mov 0x0,r26
ram:00062118  mov 0x0,r28
ram:0006211a  br 0x0006214e
ram:0006211c  LAB_ram_0006211c: mov r28,r27
ram:0006211e  shl 0x2,r27
ram:00062120  mov r27,r15
ram:00062122  add r29,r15
ram:00062124  ld.w 0x30[r15],r13
ram:00062128  cmp r13,r24
ram:0006212a  bne 0x0006214a
ram:0006212c  mov 0x1,r26
ram:0006212e  movea 0x30,r29,r7
ram:00062132  add r27,r7
ram:00062134  addi 0x4,r7,r6
ram:00062138  sub r28,r16
ram:0006213a  addi -0x1,r16,r8
ram:0006213e  shl 0x2,r8
ram:00062140  jarl 0x00061fd2,lp
ram:00062144  add r29,r27
ram:00062146  st.w r25,0x30[r27]
ram:0006214a  LAB_ram_0006214a: add 0x1,r28
ram:0006214c  sxh r28
ram:0006214e  LAB_ram_0006214e: ld.hu 0x64[r29],r17
ram:00062152  mov r17,r16
ram:00062154  cmp r16,r28
ram:00062156  blt 0x0006211c
ram:00062158  cmp r0,r26
ram:0006215a  bne 0x00062164
ram:0006215c  shl 0x2,r17
ram:0006215e  add r29,r17
ram:00062160  st.w r25,0x30[r17]
ram:00062164  LAB_ram_00062164: ld.hu 0x64[r29],r13
ram:00062168  add 0x1,r13
ram:0006216a  st.h r13,0x64[r29]
ram:0006216e  LAB_ram_0006216e: ld.w 0x14[sp],r24
ram:00062172  ld.w 0x10[sp],r25
ram:00062176  ld.w 0xc[sp],r26
ram:0006217a  ld.w 0x8[sp],r27
ram:0006217e  ld.w 0x4[sp],r28
ram:00062182  ld.w 0x0[sp],r29
ram:00062186  ld.w 0x18[sp],lp
ram:0006218a  addi 0x1c,sp,sp
ram:0006218e  jmp [lp]
*/
