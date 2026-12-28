// os_task_state @ ram:00008a9e  (34 bytes)

/* (task) State byte: 0 dormant, 1 ready, 2 running, 3 sleeping, 4 waiting for mail, 5 waiting for
   event flags, 6 waiting for semaphore, 7 = bad number */

int os_task_state(int param_1)

{
  int iVar1;
  
  if (param_1 < 0x14) {
    iVar1 = (int)(char)(&DAT_ram_010d3e72)[param_1 * 0x10];
  }
  else {
    iVar1 = 7;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00008a9e  addi -0x14,r6,r0
ram:00008aa2  bge 0x00008aba
ram:00008aa4  mov r6,r16
ram:00008aa6  shl 0x4,r16
ram:00008aa8  mov r16,r17
ram:00008aaa  mov 0x10d3e64,r14
ram:00008ab0  mov r17,r15
ram:00008ab2  add r14,r15
ram:00008ab4  ld.b 0xe[r15],r11
ram:00008ab8  br 0x00008abc
ram:00008aba  LAB_ram_00008aba: mov 0x7,r11
ram:00008abc  LAB_ram_00008abc: mov r11,r10
ram:00008abe  jmp [lp]
*/
