// FUN_ram_00060896 @ ram:00060896  (168 bytes)

void FUN_ram_00060896(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00060780(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00060896  addi -0x1c,sp,sp
ram:0006089a  st.w lp,0x18[sp]
ram:0006089e  st.w r24,0x14[sp]
ram:000608a2  st.w r25,0x10[sp]
ram:000608a6  st.w r26,0xc[sp]
ram:000608aa  st.w r27,0x8[sp]
ram:000608ae  st.w r28,0x4[sp]
ram:000608b2  st.w r29,0x0[sp]
ram:000608b6  mov r6,r29
ram:000608b8  ld.hu 0x64[r29],r17
ram:000608bc  mov r8,r24
ram:000608be  mov r7,r25
ram:000608c0  cmp 0xd,r17
ram:000608c2  bnc 0x0006091c
ram:000608c4  mov 0x0,r26
ram:000608c6  mov 0x0,r28
ram:000608c8  br 0x000608fc
ram:000608ca  LAB_ram_000608ca: mov r28,r27
ram:000608cc  shl 0x2,r27
ram:000608ce  mov r27,r15
ram:000608d0  add r29,r15
ram:000608d2  ld.w 0x30[r15],r13
ram:000608d6  cmp r13,r24
ram:000608d8  bne 0x000608f8
ram:000608da  mov 0x1,r26
ram:000608dc  movea 0x30,r29,r7
ram:000608e0  add r27,r7
ram:000608e2  addi 0x4,r7,r6
ram:000608e6  sub r28,r16
ram:000608e8  addi -0x1,r16,r8
ram:000608ec  shl 0x2,r8
ram:000608ee  jarl 0x00060780,lp
ram:000608f2  add r29,r27
ram:000608f4  st.w r25,0x30[r27]
ram:000608f8  LAB_ram_000608f8: add 0x1,r28
ram:000608fa  sxh r28
ram:000608fc  LAB_ram_000608fc: ld.hu 0x64[r29],r17
ram:00060900  mov r17,r16
ram:00060902  cmp r16,r28
ram:00060904  blt 0x000608ca
ram:00060906  cmp r0,r26
ram:00060908  bne 0x00060912
ram:0006090a  shl 0x2,r17
ram:0006090c  add r29,r17
ram:0006090e  st.w r25,0x30[r17]
ram:00060912  LAB_ram_00060912: ld.hu 0x64[r29],r13
ram:00060916  add 0x1,r13
ram:00060918  st.h r13,0x64[r29]
ram:0006091c  LAB_ram_0006091c: ld.w 0x14[sp],r24
ram:00060920  ld.w 0x10[sp],r25
ram:00060924  ld.w 0xc[sp],r26
ram:00060928  ld.w 0x8[sp],r27
ram:0006092c  ld.w 0x4[sp],r28
ram:00060930  ld.w 0x0[sp],r29
ram:00060934  ld.w 0x18[sp],lp
ram:00060938  addi 0x1c,sp,sp
ram:0006093c  jmp [lp]
*/
