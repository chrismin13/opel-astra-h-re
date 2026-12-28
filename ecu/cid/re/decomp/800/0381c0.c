// task_wait_mail_or_alarm @ ram:000381c0  (72 bytes)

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
ram:000381c0  add -0xc,sp
ram:000381c2  st.w lp,0x8[sp]
ram:000381c6  st.w r28,0x4[sp]
ram:000381ca  st.w r29,0x0[sp]
ram:000381ce  mov r6,r28
ram:000381d0  jarl 0x00008a92,lp
ram:000381d4  mov r10,r29
ram:000381d6  jarl 0x000aa4d8,lp
ram:000381da  mov r29,r6
ram:000381dc  jarl 0x00038150,lp
ram:000381e0  cmp r0,r10
ram:000381e2  be 0x000381ec
ram:000381e4  jarl 0x000aa4ee,lp
ram:000381e8  mov 0xa,r11
ram:000381ea  br 0x000381f6
ram:000381ec  LAB_ram_000381ec: mov r28,r6
ram:000381ee  mov 0x0,r7
ram:000381f0  jarl 0x000092d0,lp
ram:000381f4  mov r10,r11
ram:000381f6  LAB_ram_000381f6: mov r11,r10
ram:000381f8  ld.w 0x8[sp],lp
ram:000381fc  ld.w 0x0[sp],r29
ram:00038200  ld.w 0x4[sp],r28
ram:00038204  add 0xc,sp
ram:00038206  jmp [lp]
*/
