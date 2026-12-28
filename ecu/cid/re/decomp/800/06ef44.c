// CAverageSpeed_ReadSnapshotValues @ ram:0006ef44  (136 bytes)

/* Loads distance and time from clock RAM */

void CAverageSpeed_ReadSnapshotValues(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = rtc_ram_read(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar2 == 0) {
    CBcFunction_Log(param_1,1,"RTC read trip dist. failed");
  }
  iVar1 = rtc_ram_read(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,4);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read trip time failed");
  }
  return;
}


/* ---- disassembly ----
ram:0006ef44  add -0xc,sp
ram:0006ef46  st.w lp,0x8[sp]
ram:0006ef4a  st.w r28,0x4[sp]
ram:0006ef4e  st.w r29,0x0[sp]
ram:0006ef52  mov r6,r29
ram:0006ef54  ld.w 0x64[r29],r10
ram:0006ef58  addi 0x60,r10,r10
ram:0006ef5c  ld.h 0x0[r10],r16
ram:0006ef60  mov r16,r17
ram:0006ef62  add r29,r17
ram:0006ef64  mov r17,r6
ram:0006ef66  ld.w 0x8[r29],r7
ram:0006ef6a  ld.w 0x4[r10],r15
ram:0006ef6e  mov 0x6ef76,lp
ram:0006ef74  jmp [r15]
ram:0006ef76  mov r10,r28
ram:0006ef78  ld.hu 0x6[r28],r14
ram:0006ef7c  mov r14,r6
ram:0006ef7e  movea 0x68,r29,r7
ram:0006ef82  mov 0x4,r8
ram:0006ef84  jarl 0x000a636a,lp
ram:0006ef88  cmp r0,r10
ram:0006ef8a  bne 0x0006ef9a
ram:0006ef8c  mov r29,r6
ram:0006ef8e  mov 0x1,r7
ram:0006ef90  mov 0xcea54,r8
ram:0006ef96  jarl 0x0006f870,lp
ram:0006ef9a  LAB_ram_0006ef9a: ld.hu 0x4[r28],r13
ram:0006ef9e  mov r13,r6
ram:0006efa0  movea 0x70,r29,r7
ram:0006efa4  mov 0x4,r8
ram:0006efa6  jarl 0x000a636a,lp
ram:0006efaa  cmp r0,r10
ram:0006efac  bne 0x0006efbc
ram:0006efae  mov r29,r6
ram:0006efb0  mov 0x1,r7
ram:0006efb2  mov 0xcea38,r8
ram:0006efb8  jarl 0x0006f870,lp
ram:0006efbc  LAB_ram_0006efbc: ld.w 0x8[sp],lp
ram:0006efc0  ld.w 0x0[sp],r29
ram:0006efc4  ld.w 0x4[sp],r28
ram:0006efc8  add 0xc,sp
ram:0006efca  jmp [lp]
*/
