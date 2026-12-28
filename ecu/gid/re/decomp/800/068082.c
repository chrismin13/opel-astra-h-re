// FUN_ram_00068082 @ ram:00068082  (168 bytes)

void FUN_ram_00068082(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00067f6c(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00068082  addi -0x1c,sp,sp
ram:00068086  st.w lp,0x18[sp]
ram:0006808a  st.w r24,0x14[sp]
ram:0006808e  st.w r25,0x10[sp]
ram:00068092  st.w r26,0xc[sp]
ram:00068096  st.w r27,0x8[sp]
ram:0006809a  st.w r28,0x4[sp]
ram:0006809e  st.w r29,0x0[sp]
ram:000680a2  mov r6,r29
ram:000680a4  ld.hu 0x64[r29],r17
ram:000680a8  mov r8,r24
ram:000680aa  mov r7,r25
ram:000680ac  cmp 0xd,r17
ram:000680ae  bnc 0x00068108
ram:000680b0  mov 0x0,r26
ram:000680b2  mov 0x0,r28
ram:000680b4  br 0x000680e8
ram:000680b6  LAB_ram_000680b6: mov r28,r27
ram:000680b8  shl 0x2,r27
ram:000680ba  mov r27,r15
ram:000680bc  add r29,r15
ram:000680be  ld.w 0x30[r15],r13
ram:000680c2  cmp r13,r24
ram:000680c4  bne 0x000680e4
ram:000680c6  mov 0x1,r26
ram:000680c8  movea 0x30,r29,r7
ram:000680cc  add r27,r7
ram:000680ce  addi 0x4,r7,r6
ram:000680d2  sub r28,r16
ram:000680d4  addi -0x1,r16,r8
ram:000680d8  shl 0x2,r8
ram:000680da  jarl 0x00067f6c,lp
ram:000680de  add r29,r27
ram:000680e0  st.w r25,0x30[r27]
ram:000680e4  LAB_ram_000680e4: add 0x1,r28
ram:000680e6  sxh r28
ram:000680e8  LAB_ram_000680e8: ld.hu 0x64[r29],r17
ram:000680ec  mov r17,r16
ram:000680ee  cmp r16,r28
ram:000680f0  blt 0x000680b6
ram:000680f2  cmp r0,r26
ram:000680f4  bne 0x000680fe
ram:000680f6  shl 0x2,r17
ram:000680f8  add r29,r17
ram:000680fa  st.w r25,0x30[r17]
ram:000680fe  LAB_ram_000680fe: ld.hu 0x64[r29],r13
ram:00068102  add 0x1,r13
ram:00068104  st.h r13,0x64[r29]
ram:00068108  LAB_ram_00068108: ld.w 0x14[sp],r24
ram:0006810c  ld.w 0x10[sp],r25
ram:00068110  ld.w 0xc[sp],r26
ram:00068114  ld.w 0x8[sp],r27
ram:00068118  ld.w 0x4[sp],r28
ram:0006811c  ld.w 0x0[sp],r29
ram:00068120  ld.w 0x18[sp],lp
ram:00068124  addi 0x1c,sp,sp
ram:00068128  jmp [lp]
*/
