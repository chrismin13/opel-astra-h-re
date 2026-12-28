// FUN_ram_000587a0 @ ram:000587a0  (170 bytes)

void FUN_ram_000587a0(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005868a(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000587a0  addi -0x1c,sp,sp
ram:000587a4  st.w lp,0x18[sp]
ram:000587a8  st.w r24,0x14[sp]
ram:000587ac  st.w r25,0x10[sp]
ram:000587b0  st.w r26,0xc[sp]
ram:000587b4  st.w r27,0x8[sp]
ram:000587b8  st.w r28,0x4[sp]
ram:000587bc  st.w r29,0x0[sp]
ram:000587c0  mov r6,r29
ram:000587c2  ld.hu 0xf8[r29],r17
ram:000587c6  mov r8,r24
ram:000587c8  mov r7,r25
ram:000587ca  addi -0x32,r17,r0
ram:000587ce  bc 0x00058828
ram:000587d0  mov 0x0,r26
ram:000587d2  mov 0x0,r28
ram:000587d4  br 0x00058808
ram:000587d6  LAB_ram_000587d6: mov r28,r27
ram:000587d8  shl 0x2,r27
ram:000587da  mov r27,r15
ram:000587dc  add r29,r15
ram:000587de  ld.w 0x30[r15],r13
ram:000587e2  cmp r13,r24
ram:000587e4  bne 0x00058804
ram:000587e6  mov 0x1,r26
ram:000587e8  movea 0x30,r29,r7
ram:000587ec  add r27,r7
ram:000587ee  addi 0x4,r7,r6
ram:000587f2  sub r28,r16
ram:000587f4  addi -0x1,r16,r8
ram:000587f8  shl 0x2,r8
ram:000587fa  jarl 0x0005868a,lp
ram:000587fe  add r29,r27
ram:00058800  st.w r25,0x30[r27]
ram:00058804  LAB_ram_00058804: add 0x1,r28
ram:00058806  sxh r28
ram:00058808  LAB_ram_00058808: ld.hu 0xf8[r29],r17
ram:0005880c  mov r17,r16
ram:0005880e  cmp r16,r28
ram:00058810  blt 0x000587d6
ram:00058812  cmp r0,r26
ram:00058814  bne 0x0005881e
ram:00058816  shl 0x2,r17
ram:00058818  add r29,r17
ram:0005881a  st.w r25,0x30[r17]
ram:0005881e  LAB_ram_0005881e: ld.hu 0xf8[r29],r13
ram:00058822  add 0x1,r13
ram:00058824  st.h r13,0xf8[r29]
ram:00058828  LAB_ram_00058828: ld.w 0x14[sp],r24
ram:0005882c  ld.w 0x10[sp],r25
ram:00058830  ld.w 0xc[sp],r26
ram:00058834  ld.w 0x8[sp],r27
ram:00058838  ld.w 0x4[sp],r28
ram:0005883c  ld.w 0x0[sp],r29
ram:00058840  ld.w 0x18[sp],lp
ram:00058844  addi 0x1c,sp,sp
ram:00058848  jmp [lp]
*/
