// os_timer_left @ ram:00008f12  (74 bytes)

/* (task) Remaining ms of a task's timer */

int os_timer_left(int param_1)

{
  int iVar1;
  
  if (DAT_ram_010d48d4 < (uint)(&DAT_ram_010d4794)[param_1 * 4]) {
    iVar1 = (&DAT_ram_010d4794)[param_1 * 4] - DAT_ram_010d48d4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00008f12  mov r6,r16
ram:00008f14  shl 0x4,r16
ram:00008f16  mov r16,r17
ram:00008f18  mov 0x10d478c,r14
ram:00008f1e  mov r17,r15
ram:00008f20  add r14,r15
ram:00008f22  movhi 0x10d,r0,r13
ram:00008f26  ld.w 0x48d4[r13],r13
ram:00008f2a  ld.w 0x8[r15],r12
ram:00008f2e  cmp r13,r12
ram:00008f30  bnh 0x00008f54
ram:00008f32  mov r6,r10
ram:00008f34  shl 0x4,r10
ram:00008f36  mov r10,r11
ram:00008f38  mov 0x10d478c,r16
ram:00008f3e  mov r11,r17
ram:00008f40  add r16,r17
ram:00008f42  ld.w 0x8[r17],r15
ram:00008f46  movhi 0x10d,r0,r14
ram:00008f4a  ld.w 0x48d4[r14],r14
ram:00008f4e  mov r15,r10
ram:00008f50  sub r14,r10
ram:00008f52  br 0x00008f56
ram:00008f54  LAB_ram_00008f54: mov 0x0,r10
ram:00008f56  LAB_ram_00008f56: mov r10,r11
ram:00008f58  mov r11,r10
ram:00008f5a  jmp [lp]
*/
