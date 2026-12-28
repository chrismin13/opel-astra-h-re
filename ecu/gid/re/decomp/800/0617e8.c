// FUN_ram_000617e8 @ ram:000617e8  (168 bytes)

void FUN_ram_000617e8(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_000616d2(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000617e8  addi -0x1c,sp,sp
ram:000617ec  st.w lp,0x18[sp]
ram:000617f0  st.w r24,0x14[sp]
ram:000617f4  st.w r25,0x10[sp]
ram:000617f8  st.w r26,0xc[sp]
ram:000617fc  st.w r27,0x8[sp]
ram:00061800  st.w r28,0x4[sp]
ram:00061804  st.w r29,0x0[sp]
ram:00061808  mov r6,r29
ram:0006180a  ld.hu 0x64[r29],r17
ram:0006180e  mov r8,r24
ram:00061810  mov r7,r25
ram:00061812  cmp 0xd,r17
ram:00061814  bnc 0x0006186e
ram:00061816  mov 0x0,r26
ram:00061818  mov 0x0,r28
ram:0006181a  br 0x0006184e
ram:0006181c  LAB_ram_0006181c: mov r28,r27
ram:0006181e  shl 0x2,r27
ram:00061820  mov r27,r15
ram:00061822  add r29,r15
ram:00061824  ld.w 0x30[r15],r13
ram:00061828  cmp r13,r24
ram:0006182a  bne 0x0006184a
ram:0006182c  mov 0x1,r26
ram:0006182e  movea 0x30,r29,r7
ram:00061832  add r27,r7
ram:00061834  addi 0x4,r7,r6
ram:00061838  sub r28,r16
ram:0006183a  addi -0x1,r16,r8
ram:0006183e  shl 0x2,r8
ram:00061840  jarl 0x000616d2,lp
ram:00061844  add r29,r27
ram:00061846  st.w r25,0x30[r27]
ram:0006184a  LAB_ram_0006184a: add 0x1,r28
ram:0006184c  sxh r28
ram:0006184e  LAB_ram_0006184e: ld.hu 0x64[r29],r17
ram:00061852  mov r17,r16
ram:00061854  cmp r16,r28
ram:00061856  blt 0x0006181c
ram:00061858  cmp r0,r26
ram:0006185a  bne 0x00061864
ram:0006185c  shl 0x2,r17
ram:0006185e  add r29,r17
ram:00061860  st.w r25,0x30[r17]
ram:00061864  LAB_ram_00061864: ld.hu 0x64[r29],r13
ram:00061868  add 0x1,r13
ram:0006186a  st.h r13,0x64[r29]
ram:0006186e  LAB_ram_0006186e: ld.w 0x14[sp],r24
ram:00061872  ld.w 0x10[sp],r25
ram:00061876  ld.w 0xc[sp],r26
ram:0006187a  ld.w 0x8[sp],r27
ram:0006187e  ld.w 0x4[sp],r28
ram:00061882  ld.w 0x0[sp],r29
ram:00061886  ld.w 0x18[sp],lp
ram:0006188a  addi 0x1c,sp,sp
ram:0006188e  jmp [lp]
*/
