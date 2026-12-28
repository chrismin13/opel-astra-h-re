// rtc_on_message @ ram:000a52e2  (64 bytes)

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
ram:000a52e2  add -0x4,sp
ram:000a52e4  st.w lp,0x0[sp]
ram:000a52e8  mov r6,r10
ram:000a52ea  movea 0x19,r0,r18
ram:000a52ee  cmp r18,r10
ram:000a52f0  be 0x000a5314
ram:000a52f2  movea 0x95,r0,r18
ram:000a52f6  cmp r18,r10
ram:000a52f8  bne 0x000a531a
ram:000a52fa  mov 0x1,r6
ram:000a52fc  jarl 0x000a5a7c,lp
ram:000a5300  jarl 0x00008a92,lp
ram:000a5304  mov r10,r8
ram:000a5306  movea 0x19,r0,r6
ram:000a530a  movea 0x5f,r0,r7
ram:000a530e  jarl 0x0003a01e,lp
ram:000a5312  br 0x000a531a
ram:000a5314  LAB_ram_000a5314: mov 0x0,r6
ram:000a5316  jarl 0x000a5a7c,lp
ram:000a531a  LAB_ram_000a531a: ld.w 0x0[sp],lp
ram:000a531e  add 0x4,sp
ram:000a5320  jmp [lp]
*/
