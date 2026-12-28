// FUN_ram_0008c312 @ ram:0008c312  (118 bytes)

void FUN_ram_0008c312(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 5);
  bVar2 = *(byte *)(param_1 + 5);
  iVar4 = FUN_ram_000be49e(param_2);
  if (iVar4 + (uint)bVar2 < 0x80) {
    cVar3 = FUN_ram_0008c274(param_1,(uint)bVar1 * 2 + param_1 + 0xc,param_2);
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + cVar3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c312  addi -0x14,sp,sp
ram:0008c316  st.w lp,0x10[sp]
ram:0008c31a  st.w r26,0xc[sp]
ram:0008c31e  st.w r27,0x8[sp]
ram:0008c322  st.w r28,0x4[sp]
ram:0008c326  st.w r29,0x0[sp]
ram:0008c32a  mov r6,r29
ram:0008c32c  mov r7,r27
ram:0008c32e  ld.bu 0x5[r29],r15
ram:0008c332  mov r15,r16
ram:0008c334  shl 0x1,r16
ram:0008c336  mov r16,r17
ram:0008c338  movea 0xc,r29,r14
ram:0008c33c  mov r17,r28
ram:0008c33e  add r14,r28
ram:0008c340  ld.bu 0x5[r29],r26
ram:0008c344  mov r27,r6
ram:0008c346  jarl 0x000be49e,lp
ram:0008c34a  add r26,r10
ram:0008c34c  addi -0x80,r10,r0
ram:0008c350  bc 0x0008c36e
ram:0008c352  mov r29,r6
ram:0008c354  mov r28,r7
ram:0008c356  mov r27,r8
ram:0008c358  jarl 0x0008c274,lp
ram:0008c35c  mov r10,r11
ram:0008c35e  ld.bu 0x5[r29],r10
ram:0008c362  add r11,r10
ram:0008c364  st.b r10,0x5[r29]
ram:0008c368  mov 0x1,r13
ram:0008c36a  st.b r13,0x8[r29]
ram:0008c36e  LAB_ram_0008c36e: ld.w 0x10[sp],lp
ram:0008c372  ld.w 0x0[sp],r29
ram:0008c376  ld.w 0x4[sp],r28
ram:0008c37a  ld.w 0x8[sp],r27
ram:0008c37e  ld.w 0xc[sp],r26
ram:0008c382  addi 0x14,sp,sp
ram:0008c386  jmp [lp]
*/
