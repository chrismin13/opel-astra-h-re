// task_eeprom @ ram:0006912c  (42 bytes)

/* Task 4 */

void task_eeprom(void)

{
  undefined4 uVar1;
  
  uVar1 = os_current_task();
  alarm_register(0x19,0,uVar1);
  eeprom_report_checksum();
  eeprom_report_areas();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0006912c  add -0x4,sp
ram:0006912e  st.w lp,0x0[sp]
ram:00069132  jarl 0x00008a92,lp
ram:00069136  mov r10,r8
ram:00069138  movea 0x19,r0,r6
ram:0006913c  mov 0x0,r7
ram:0006913e  jarl 0x00039650,lp
ram:00069142  jarl 0x00069d00,lp
ram:00069146  jarl 0x00069dc8,lp
ram:0006914a  jarl 0x0003a4a0,lp
ram:0006914e  ld.w 0x0[sp],lp
ram:00069152  add 0x4,sp
ram:00069154  jmp [lp]
*/
