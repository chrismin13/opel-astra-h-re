// CAverageSpeed_ReadSnapshotValues @ ram:0006f0e8  (136 bytes)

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
ram:0006f0e8  add -0xc,sp
ram:0006f0ea  st.w lp,0x8[sp]
ram:0006f0ee  st.w r28,0x4[sp]
ram:0006f0f2  st.w r29,0x0[sp]
ram:0006f0f6  mov r6,r29
ram:0006f0f8  ld.w 0x64[r29],r10
ram:0006f0fc  addi 0x60,r10,r10
ram:0006f100  ld.h 0x0[r10],r16
ram:0006f104  mov r16,r17
ram:0006f106  add r29,r17
ram:0006f108  mov r17,r6
ram:0006f10a  ld.w 0x8[r29],r7
ram:0006f10e  ld.w 0x4[r10],r15
ram:0006f112  mov 0x6f11a,lp
ram:0006f118  jmp [r15]
ram:0006f11a  mov r10,r28
ram:0006f11c  ld.hu 0x6[r28],r14
ram:0006f120  mov r14,r6
ram:0006f122  movea 0x68,r29,r7
ram:0006f126  mov 0x4,r8
ram:0006f128  jarl 0x000a721c,lp
ram:0006f12c  cmp r0,r10
ram:0006f12e  bne 0x0006f13e
ram:0006f130  mov r29,r6
ram:0006f132  mov 0x1,r7
ram:0006f134  mov 0xcfa74,r8
ram:0006f13a  jarl 0x0006fa14,lp
ram:0006f13e  LAB_ram_0006f13e: ld.hu 0x4[r28],r13
ram:0006f142  mov r13,r6
ram:0006f144  movea 0x70,r29,r7
ram:0006f148  mov 0x4,r8
ram:0006f14a  jarl 0x000a721c,lp
ram:0006f14e  cmp r0,r10
ram:0006f150  bne 0x0006f160
ram:0006f152  mov r29,r6
ram:0006f154  mov 0x1,r7
ram:0006f156  mov 0xcfa58,r8
ram:0006f15c  jarl 0x0006fa14,lp
ram:0006f160  LAB_ram_0006f160: ld.w 0x8[sp],lp
ram:0006f164  ld.w 0x0[sp],r29
ram:0006f168  ld.w 0x4[sp],r28
ram:0006f16c  add 0xc,sp
ram:0006f16e  jmp [lp]
*/
