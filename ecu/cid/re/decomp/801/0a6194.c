// rtc_on_message @ ram:000a6194  (64 bytes)

/* 0x95: no writes to clock RAM for 95 ms */

void rtc_on_message(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x19) {
    rtc_block_writes(0);
  }
  else if (param_1 == 0x95) {
    rtc_block_writes(1);
    uVar1 = os_current_task();
    alarm_set(0x19,0x5f,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a6194  add -0x4,sp
ram:000a6196  st.w lp,0x0[sp]
ram:000a619a  mov r6,r10
ram:000a619c  movea 0x19,r0,r18
ram:000a61a0  cmp r18,r10
ram:000a61a2  be 0x000a61c6
ram:000a61a4  movea 0x95,r0,r18
ram:000a61a8  cmp r18,r10
ram:000a61aa  bne 0x000a61cc
ram:000a61ac  mov 0x1,r6
ram:000a61ae  jarl 0x000a692e,lp
ram:000a61b2  jarl 0x00008a92,lp
ram:000a61b6  mov r10,r8
ram:000a61b8  movea 0x19,r0,r6
ram:000a61bc  movea 0x5f,r0,r7
ram:000a61c0  jarl 0x0003a03c,lp
ram:000a61c4  br 0x000a61cc
ram:000a61c6  LAB_ram_000a61c6: mov 0x0,r6
ram:000a61c8  jarl 0x000a692e,lp
ram:000a61cc  LAB_ram_000a61cc: ld.w 0x0[sp],lp
ram:000a61d0  add 0x4,sp
ram:000a61d2  jmp [lp]
*/
