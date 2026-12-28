// FUN_ram_0006213c @ ram:0006213c  (168 bytes)

void FUN_ram_0006213c(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00062026(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0006213c  addi -0x1c,sp,sp
ram:00062140  st.w lp,0x18[sp]
ram:00062144  st.w r24,0x14[sp]
ram:00062148  st.w r25,0x10[sp]
ram:0006214c  st.w r26,0xc[sp]
ram:00062150  st.w r27,0x8[sp]
ram:00062154  st.w r28,0x4[sp]
ram:00062158  st.w r29,0x0[sp]
ram:0006215c  mov r6,r29
ram:0006215e  ld.hu 0x64[r29],r17
ram:00062162  mov r8,r24
ram:00062164  mov r7,r25
ram:00062166  cmp 0xd,r17
ram:00062168  bnc 0x000621c2
ram:0006216a  mov 0x0,r26
ram:0006216c  mov 0x0,r28
ram:0006216e  br 0x000621a2
ram:00062170  LAB_ram_00062170: mov r28,r27
ram:00062172  shl 0x2,r27
ram:00062174  mov r27,r15
ram:00062176  add r29,r15
ram:00062178  ld.w 0x30[r15],r13
ram:0006217c  cmp r13,r24
ram:0006217e  bne 0x0006219e
ram:00062180  mov 0x1,r26
ram:00062182  movea 0x30,r29,r7
ram:00062186  add r27,r7
ram:00062188  addi 0x4,r7,r6
ram:0006218c  sub r28,r16
ram:0006218e  addi -0x1,r16,r8
ram:00062192  shl 0x2,r8
ram:00062194  jarl 0x00062026,lp
ram:00062198  add r29,r27
ram:0006219a  st.w r25,0x30[r27]
ram:0006219e  LAB_ram_0006219e: add 0x1,r28
ram:000621a0  sxh r28
ram:000621a2  LAB_ram_000621a2: ld.hu 0x64[r29],r17
ram:000621a6  mov r17,r16
ram:000621a8  cmp r16,r28
ram:000621aa  blt 0x00062170
ram:000621ac  cmp r0,r26
ram:000621ae  bne 0x000621b8
ram:000621b0  shl 0x2,r17
ram:000621b2  add r29,r17
ram:000621b4  st.w r25,0x30[r17]
ram:000621b8  LAB_ram_000621b8: ld.hu 0x64[r29],r13
ram:000621bc  add 0x1,r13
ram:000621be  st.h r13,0x64[r29]
ram:000621c2  LAB_ram_000621c2: ld.w 0x14[sp],r24
ram:000621c6  ld.w 0x10[sp],r25
ram:000621ca  ld.w 0xc[sp],r26
ram:000621ce  ld.w 0x8[sp],r27
ram:000621d2  ld.w 0x4[sp],r28
ram:000621d6  ld.w 0x0[sp],r29
ram:000621da  ld.w 0x18[sp],lp
ram:000621de  addi 0x1c,sp,sp
ram:000621e2  jmp [lp]
*/
