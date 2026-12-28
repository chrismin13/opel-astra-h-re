// FUN_ram_0005e58a @ ram:0005e58a  (168 bytes)

void FUN_ram_0005e58a(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005e474(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005e58a  addi -0x1c,sp,sp
ram:0005e58e  st.w lp,0x18[sp]
ram:0005e592  st.w r24,0x14[sp]
ram:0005e596  st.w r25,0x10[sp]
ram:0005e59a  st.w r26,0xc[sp]
ram:0005e59e  st.w r27,0x8[sp]
ram:0005e5a2  st.w r28,0x4[sp]
ram:0005e5a6  st.w r29,0x0[sp]
ram:0005e5aa  mov r6,r29
ram:0005e5ac  ld.hu 0x64[r29],r17
ram:0005e5b0  mov r8,r24
ram:0005e5b2  mov r7,r25
ram:0005e5b4  cmp 0xd,r17
ram:0005e5b6  bnc 0x0005e610
ram:0005e5b8  mov 0x0,r26
ram:0005e5ba  mov 0x0,r28
ram:0005e5bc  br 0x0005e5f0
ram:0005e5be  LAB_ram_0005e5be: mov r28,r27
ram:0005e5c0  shl 0x2,r27
ram:0005e5c2  mov r27,r15
ram:0005e5c4  add r29,r15
ram:0005e5c6  ld.w 0x30[r15],r13
ram:0005e5ca  cmp r13,r24
ram:0005e5cc  bne 0x0005e5ec
ram:0005e5ce  mov 0x1,r26
ram:0005e5d0  movea 0x30,r29,r7
ram:0005e5d4  add r27,r7
ram:0005e5d6  addi 0x4,r7,r6
ram:0005e5da  sub r28,r16
ram:0005e5dc  addi -0x1,r16,r8
ram:0005e5e0  shl 0x2,r8
ram:0005e5e2  jarl 0x0005e474,lp
ram:0005e5e6  add r29,r27
ram:0005e5e8  st.w r25,0x30[r27]
ram:0005e5ec  LAB_ram_0005e5ec: add 0x1,r28
ram:0005e5ee  sxh r28
ram:0005e5f0  LAB_ram_0005e5f0: ld.hu 0x64[r29],r17
ram:0005e5f4  mov r17,r16
ram:0005e5f6  cmp r16,r28
ram:0005e5f8  blt 0x0005e5be
ram:0005e5fa  cmp r0,r26
ram:0005e5fc  bne 0x0005e606
ram:0005e5fe  shl 0x2,r17
ram:0005e600  add r29,r17
ram:0005e602  st.w r25,0x30[r17]
ram:0005e606  LAB_ram_0005e606: ld.hu 0x64[r29],r13
ram:0005e60a  add 0x1,r13
ram:0005e60c  st.h r13,0x64[r29]
ram:0005e610  LAB_ram_0005e610: ld.w 0x14[sp],r24
ram:0005e614  ld.w 0x10[sp],r25
ram:0005e618  ld.w 0xc[sp],r26
ram:0005e61c  ld.w 0x8[sp],r27
ram:0005e620  ld.w 0x4[sp],r28
ram:0005e624  ld.w 0x0[sp],r29
ram:0005e628  ld.w 0x18[sp],lp
ram:0005e62c  addi 0x1c,sp,sp
ram:0005e630  jmp [lp]
*/
