// task_eeprom @ ram:00069024  (42 bytes)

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
ram:00069024  add -0x4,sp
ram:00069026  st.w lp,0x0[sp]
ram:0006902a  jarl 0x00008a92,lp
ram:0006902e  mov r10,r8
ram:00069030  movea 0x19,r0,r6
ram:00069034  mov 0x0,r7
ram:00069036  jarl 0x00039632,lp
ram:0006903a  jarl 0x00069b98,lp
ram:0006903e  jarl 0x00069c60,lp
ram:00069042  jarl 0x0003a482,lp
ram:00069046  ld.w 0x0[sp],lp
ram:0006904a  add 0x4,sp
ram:0006904c  jmp [lp]
*/
