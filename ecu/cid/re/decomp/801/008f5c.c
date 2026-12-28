// os_clear_timer @ ram:00008f5c  (74 bytes)

/* (task) Stops a task's timer unless it sleeps */

void os_clear_timer(int param_1)

{
  int iVar1;
  
  iVar1 = os_task_state(param_1);
  if (iVar1 != 3) {
    (&DAT_ram_010d4794)[param_1 * 4] = 0;
    (&DAT_ram_010d4798)[param_1 * 8] = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00008f5c  add -0x8,sp
ram:00008f5e  st.w lp,0x4[sp]
ram:00008f62  st.w r29,0x0[sp]
ram:00008f66  mov r6,r29
ram:00008f68  mov r29,r6
ram:00008f6a  jarl 0x00008a9e,lp
ram:00008f6e  cmp 0x3,r10
ram:00008f70  be 0x00008f9a
ram:00008f72  mov r29,r16
ram:00008f74  shl 0x4,r16
ram:00008f76  mov r16,r17
ram:00008f78  mov 0x10d478c,r14
ram:00008f7e  mov r17,r15
ram:00008f80  add r14,r15
ram:00008f82  st.w r0,0x8[r15]
ram:00008f86  mov r29,r12
ram:00008f88  shl 0x4,r12
ram:00008f8a  mov r12,r13
ram:00008f8c  mov 0x10d478c,r10
ram:00008f92  mov r13,r11
ram:00008f94  add r10,r11
ram:00008f96  st.h r0,0xc[r11]
ram:00008f9a  LAB_ram_00008f9a: ld.w 0x4[sp],lp
ram:00008f9e  ld.w 0x0[sp],r29
ram:00008fa2  add 0x8,sp
ram:00008fa4  jmp [lp]
*/
