// CAverageSpeed_WriteSnapshotValues @ ram:0006efcc  (136 bytes)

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
ram:0006efcc  add -0xc,sp
ram:0006efce  st.w lp,0x8[sp]
ram:0006efd2  st.w r28,0x4[sp]
ram:0006efd6  st.w r29,0x0[sp]
ram:0006efda  mov r6,r29
ram:0006efdc  ld.w 0x64[r29],r10
ram:0006efe0  addi 0x60,r10,r10
ram:0006efe4  ld.h 0x0[r10],r16
ram:0006efe8  mov r16,r17
ram:0006efea  add r29,r17
ram:0006efec  mov r17,r6
ram:0006efee  ld.w 0x8[r29],r7
ram:0006eff2  ld.w 0x4[r10],r15
ram:0006eff6  mov 0x6effe,lp
ram:0006effc  jmp [r15]
ram:0006effe  mov r10,r28
ram:0006f000  ld.hu 0x6[r28],r14
ram:0006f004  mov r14,r6
ram:0006f006  movea 0x68,r29,r7
ram:0006f00a  mov 0x4,r8
ram:0006f00c  jarl 0x000a6244,lp
ram:0006f010  cmp r0,r10
ram:0006f012  bne 0x0006f022
ram:0006f014  mov r29,r6
ram:0006f016  mov 0x1,r7
ram:0006f018  mov 0xcea70,r8
ram:0006f01e  jarl 0x0006f870,lp
ram:0006f022  LAB_ram_0006f022: ld.hu 0x4[r28],r13
ram:0006f026  mov r13,r6
ram:0006f028  movea 0x70,r29,r7
ram:0006f02c  mov 0x4,r8
ram:0006f02e  jarl 0x000a6244,lp
ram:0006f032  cmp r0,r10
ram:0006f034  bne 0x0006f044
ram:0006f036  mov r29,r6
ram:0006f038  mov 0x1,r7
ram:0006f03a  mov 0xcea8c,r8
ram:0006f040  jarl 0x0006f870,lp
ram:0006f044  LAB_ram_0006f044: ld.w 0x8[sp],lp
ram:0006f048  ld.w 0x0[sp],r29
ram:0006f04c  ld.w 0x4[sp],r28
ram:0006f050  add 0xc,sp
ram:0006f052  jmp [lp]
*/
