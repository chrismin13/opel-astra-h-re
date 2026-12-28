// CAverageSpeed_WriteSnapshotValues @ ram:0006f170  (136 bytes)

/* Stores distance and time in clock RAM */

void CAverageSpeed_WriteSnapshotValues(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = rtc_ram_write(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar2 == 0) {
    CBcFunction_Log(param_1,1,"RTC write trip dist. failed");
  }
  iVar1 = rtc_ram_write(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,4);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write trip time failed");
  }
  return;
}


/* ---- disassembly ----
ram:0006f170  add -0xc,sp
ram:0006f172  st.w lp,0x8[sp]
ram:0006f176  st.w r28,0x4[sp]
ram:0006f17a  st.w r29,0x0[sp]
ram:0006f17e  mov r6,r29
ram:0006f180  ld.w 0x64[r29],r10
ram:0006f184  addi 0x60,r10,r10
ram:0006f188  ld.h 0x0[r10],r16
ram:0006f18c  mov r16,r17
ram:0006f18e  add r29,r17
ram:0006f190  mov r17,r6
ram:0006f192  ld.w 0x8[r29],r7
ram:0006f196  ld.w 0x4[r10],r15
ram:0006f19a  mov 0x6f1a2,lp
ram:0006f1a0  jmp [r15]
ram:0006f1a2  mov r10,r28
ram:0006f1a4  ld.hu 0x6[r28],r14
ram:0006f1a8  mov r14,r6
ram:0006f1aa  movea 0x68,r29,r7
ram:0006f1ae  mov 0x4,r8
ram:0006f1b0  jarl 0x000a70f6,lp
ram:0006f1b4  cmp r0,r10
ram:0006f1b6  bne 0x0006f1c6
ram:0006f1b8  mov r29,r6
ram:0006f1ba  mov 0x1,r7
ram:0006f1bc  mov 0xcfa90,r8
ram:0006f1c2  jarl 0x0006fa14,lp
ram:0006f1c6  LAB_ram_0006f1c6: ld.hu 0x4[r28],r13
ram:0006f1ca  mov r13,r6
ram:0006f1cc  movea 0x70,r29,r7
ram:0006f1d0  mov 0x4,r8
ram:0006f1d2  jarl 0x000a70f6,lp
ram:0006f1d6  cmp r0,r10
ram:0006f1d8  bne 0x0006f1e8
ram:0006f1da  mov r29,r6
ram:0006f1dc  mov 0x1,r7
ram:0006f1de  mov 0xcfaac,r8
ram:0006f1e4  jarl 0x0006fa14,lp
ram:0006f1e8  LAB_ram_0006f1e8: ld.w 0x8[sp],lp
ram:0006f1ec  ld.w 0x0[sp],r29
ram:0006f1f0  ld.w 0x4[sp],r28
ram:0006f1f4  add 0xc,sp
ram:0006f1f6  jmp [lp]
*/
