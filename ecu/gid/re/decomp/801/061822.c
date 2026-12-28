// FUN_ram_00061822 @ ram:00061822  (168 bytes)

void FUN_ram_00061822(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0006170c(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00061822  addi -0x1c,sp,sp
ram:00061826  st.w lp,0x18[sp]
ram:0006182a  st.w r24,0x14[sp]
ram:0006182e  st.w r25,0x10[sp]
ram:00061832  st.w r26,0xc[sp]
ram:00061836  st.w r27,0x8[sp]
ram:0006183a  st.w r28,0x4[sp]
ram:0006183e  st.w r29,0x0[sp]
ram:00061842  mov r6,r29
ram:00061844  ld.hu 0x64[r29],r17
ram:00061848  mov r8,r24
ram:0006184a  mov r7,r25
ram:0006184c  cmp 0xd,r17
ram:0006184e  bnc 0x000618a8
ram:00061850  mov 0x0,r26
ram:00061852  mov 0x0,r28
ram:00061854  br 0x00061888
ram:00061856  LAB_ram_00061856: mov r28,r27
ram:00061858  shl 0x2,r27
ram:0006185a  mov r27,r15
ram:0006185c  add r29,r15
ram:0006185e  ld.w 0x30[r15],r13
ram:00061862  cmp r13,r24
ram:00061864  bne 0x00061884
ram:00061866  mov 0x1,r26
ram:00061868  movea 0x30,r29,r7
ram:0006186c  add r27,r7
ram:0006186e  addi 0x4,r7,r6
ram:00061872  sub r28,r16
ram:00061874  addi -0x1,r16,r8
ram:00061878  shl 0x2,r8
ram:0006187a  jarl 0x0006170c,lp
ram:0006187e  add r29,r27
ram:00061880  st.w r25,0x30[r27]
ram:00061884  LAB_ram_00061884: add 0x1,r28
ram:00061886  sxh r28
ram:00061888  LAB_ram_00061888: ld.hu 0x64[r29],r17
ram:0006188c  mov r17,r16
ram:0006188e  cmp r16,r28
ram:00061890  blt 0x00061856
ram:00061892  cmp r0,r26
ram:00061894  bne 0x0006189e
ram:00061896  shl 0x2,r17
ram:00061898  add r29,r17
ram:0006189a  st.w r25,0x30[r17]
ram:0006189e  LAB_ram_0006189e: ld.hu 0x64[r29],r13
ram:000618a2  add 0x1,r13
ram:000618a4  st.h r13,0x64[r29]
ram:000618a8  LAB_ram_000618a8: ld.w 0x14[sp],r24
ram:000618ac  ld.w 0x10[sp],r25
ram:000618b0  ld.w 0xc[sp],r26
ram:000618b4  ld.w 0x8[sp],r27
ram:000618b8  ld.w 0x4[sp],r28
ram:000618bc  ld.w 0x0[sp],r29
ram:000618c0  ld.w 0x18[sp],lp
ram:000618c4  addi 0x1c,sp,sp
ram:000618c8  jmp [lp]
*/
