// task_wait_mail_or_alarm @ ram:000381d2  (72 bytes)

/* Mail, or 10 when an alarm is due */

undefined4 task_wait_mail_or_alarm(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = os_current_task();
  irq_disable();
  iVar2 = alarm_any_due(uVar1);
  if (iVar2 == 0) {
    uVar1 = os_mail_wait(param_1,0);
  }
  else {
    irq_enable_if_task();
    uVar1 = 10;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000381d2  add -0xc,sp
ram:000381d4  st.w lp,0x8[sp]
ram:000381d8  st.w r28,0x4[sp]
ram:000381dc  st.w r29,0x0[sp]
ram:000381e0  mov r6,r28
ram:000381e2  jarl 0x00008a92,lp
ram:000381e6  mov r10,r29
ram:000381e8  jarl 0x000ab388,lp
ram:000381ec  mov r29,r6
ram:000381ee  jarl 0x00038162,lp
ram:000381f2  cmp r0,r10
ram:000381f4  be 0x000381fe
ram:000381f6  jarl 0x000ab39e,lp
ram:000381fa  mov 0xa,r11
ram:000381fc  br 0x00038208
ram:000381fe  LAB_ram_000381fe: mov r28,r6
ram:00038200  mov 0x0,r7
ram:00038202  jarl 0x000092d0,lp
ram:00038206  mov r10,r11
ram:00038208  LAB_ram_00038208: mov r11,r10
ram:0003820a  ld.w 0x8[sp],lp
ram:0003820e  ld.w 0x0[sp],r29
ram:00038212  ld.w 0x4[sp],r28
ram:00038216  add 0xc,sp
ram:00038218  jmp [lp]
*/
