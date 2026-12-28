// CCcMon_RemoteBattery_Update @ ram:000842fa  (96 bytes)

/* Reads the signals and stores them in clock RAM 0x9B */

void CCcMon_RemoteBattery_Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x44))
                    (*(short *)(*(int *)(param_1 + 0x1c) + 0x40) + param_1);
  *(undefined4 *)(param_1 + 4) = uVar1;
  iVar2 = rtc_ram_write(0x9b,param_1 + 0x20,1);
  if (iVar2 == 0) {
    log_begin(0x10,2);
    log_printf("RTC write m_receivedValue failed");
  }
  return;
}


/* ---- disassembly ----
ram:000842fa  add -0x8,sp
ram:000842fc  st.w lp,0x4[sp]
ram:00084300  st.w r29,0x0[sp]
ram:00084304  mov r6,r29
ram:00084306  ld.w 0x1c[r29],r10
ram:0008430a  addi 0x40,r10,r10
ram:0008430e  ld.h 0x0[r10],r16
ram:00084312  mov r16,r17
ram:00084314  add r29,r17
ram:00084316  mov r17,r6
ram:00084318  ld.w 0x4[r10],r15
ram:0008431c  mov 0x84324,lp
ram:00084322  jmp [r15]
ram:00084324  st.w r10,0x4[r29]
ram:00084328  movea 0x20,r29,r7
ram:0008432c  movea 0x9b,r0,r6
ram:00084330  mov 0x1,r8
ram:00084332  jarl 0x000a70f6,lp
ram:00084336  cmp r0,r10
ram:00084338  bne 0x0008434e
ram:0008433a  movea 0x10,r0,r6
ram:0008433e  mov 0x2,r7
ram:00084340  jarl 0x0002e1e8,lp
ram:00084344  mov 0xd39c8,r6
ram:0008434a  jarl 0x0002e230,lp
ram:0008434e  LAB_ram_0008434e: ld.w 0x4[sp],lp
ram:00084352  ld.w 0x0[sp],r29
ram:00084356  add 0x8,sp
ram:00084358  jmp [lp]
*/
