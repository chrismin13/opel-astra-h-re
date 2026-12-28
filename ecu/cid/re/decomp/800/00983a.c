// can_task_init @ ram:0000983a  (48 bytes)

/* Set-up of the periodic task: IVLAN services, diagnostics, DTC self-test, device controls,
   watchdog alive table */

void can_task_init(void)

{
  undefined1 auStack_10 [12];
  
  tp_channels_init();
  diag_ms_init();
  diag_ls_init();
  diag_init();
  StackSup_Init();
  theft_eeprom_setup();
  diag_software_identity(auStack_10);
  return;
}


/* ---- disassembly ----
ram:0000983a  add -0x10,sp
ram:0000983c  st.w lp,0xc[sp]
ram:00009840  jarl 0x000a6a54,lp
ram:00009844  jarl 0x0001b23e,lp
ram:00009848  jarl 0x0001e93a,lp
ram:0000984c  jarl 0x0004082a,lp
ram:00009850  jarl 0x0003b6a8,lp
ram:00009854  jarl 0x000aef62,lp
ram:00009858  movea 0x0,sp,r6
ram:0000985c  jarl 0x00040c98,lp
ram:00009860  ld.w 0xc[sp],lp
ram:00009864  addi 0x10,sp,sp
ram:00009868  jmp [lp]
*/
