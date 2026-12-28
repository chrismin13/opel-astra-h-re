// CCcMon_RemoteBattery_Update @ ram:0008384c  (96 bytes)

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
ram:0008384c  add -0x8,sp
ram:0008384e  st.w lp,0x4[sp]
ram:00083852  st.w r29,0x0[sp]
ram:00083856  mov r6,r29
ram:00083858  ld.w 0x1c[r29],r10
ram:0008385c  addi 0x40,r10,r10
ram:00083860  ld.h 0x0[r10],r16
ram:00083864  mov r16,r17
ram:00083866  add r29,r17
ram:00083868  mov r17,r6
ram:0008386a  ld.w 0x4[r10],r15
ram:0008386e  mov 0x83876,lp
ram:00083874  jmp [r15]
ram:00083876  st.w r10,0x4[r29]
ram:0008387a  movea 0x20,r29,r7
ram:0008387e  movea 0x9b,r0,r6
ram:00083882  mov 0x1,r8
ram:00083884  jarl 0x000a6244,lp
ram:00083888  cmp r0,r10
ram:0008388a  bne 0x000838a0
ram:0008388c  movea 0x10,r0,r6
ram:00083890  mov 0x2,r7
ram:00083892  jarl 0x0002e1d6,lp
ram:00083896  mov 0xd2838,r6
ram:0008389c  jarl 0x0002e21e,lp
ram:000838a0  LAB_ram_000838a0: ld.w 0x4[sp],lp
ram:000838a4  ld.w 0x0[sp],r29
ram:000838a8  add 0x8,sp
ram:000838aa  jmp [lp]
*/
