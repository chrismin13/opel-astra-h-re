// app_init @ ram:000aaf86  (214 bytes)

/* Starts all modules */

void app_init(void)

{
  if ((DAT_ram_010801c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  uart_init(0);
  log_modules_init();
  log_start();
  cs_init();
  alarms_init();
  spi_init();
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x10;
  adc_init();
  Isf_Subscribe();
  ClockDate_Subscribe();
  CFuMain_Subscribe();
  FuBC_Subscribe();
  CFuCC_Subscribe();
  CFuSettings_Subscribe();
  DisplayMgr_Subscribe();
  DisplayCtrl_Register();
  Key_Subscribe();
  Dah_Subscribe();
  pm_init();
  ft_init();
  AppChecksum_Register();
  can_app_init();
  os_sem_reset(7);
  can_task_tick_reset();
  led_set(0,0);
  eeprom_init();
  rtc_init();
  cfg_load();
  errstat_load();
  CGI_Init();
  if ((DAT_ram_010801c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:000aaf86  add -0x4,sp
ram:000aaf88  st.w lp,0x0[sp]
ram:000aaf8c  mov 0x10801c0,r15
ram:000aaf92  addi 0x4,r15,r16
ram:000aaf96  ld.w 0x0[r16],r17
ram:000aaf9a  andi 0x800,r17,r17
ram:000aaf9e  cmp r0,r17
ram:000aafa0  be 0x000aafae
ram:000aafa2  clr1 0x5,-0xbde[r0]
ram:000aafa6  clr1 0x5,-0xbbe[r0]
ram:000aafaa  clr1 0x5,-0xbfe[r0]
ram:000aafae  LAB_ram_000aafae: mov 0x0,r6
ram:000aafb0  jarl 0x000a834c,lp
ram:000aafb4  jarl 0x0002ce76,lp
ram:000aafb8  jarl 0x0002e60e,lp
ram:000aafbc  jarl 0x00039586,lp
ram:000aafc0  jarl 0x00037dae,lp
ram:000aafc4  jarl 0x000a76f4,lp
ram:000aafc8  clr1 0x4,-0xbd2[r0]
ram:000aafcc  set1 0x4,-0xbf2[r0]
ram:000aafd0  jarl 0x000231b6,lp
ram:000aafd4  jarl 0x0009fe12,lp
ram:000aafd8  jarl 0x00032714,lp
ram:000aafdc  jarl 0x00091d4c,lp
ram:000aafe0  jarl 0x00072354,lp
ram:000aafe4  jarl 0x00086b18,lp
ram:000aafe8  jarl 0x000991d0,lp
ram:000aafec  jarl 0x0004fa24,lp
ram:000aaff0  jarl 0x000423ec,lp
ram:000aaff4  jarl 0x000a0a76,lp
ram:000aaff8  jarl 0x0003bb50,lp
ram:000aaffc  jarl 0x000a41f8,lp
ram:000ab000  jarl 0x0006b30a,lp
ram:000ab004  jarl 0x000a3b24,lp
ram:000ab008  jarl 0x00023c10,lp
ram:000ab00c  mov 0x7,r6
ram:000ab00e  jarl 0x00009036,lp
ram:000ab012  jarl 0x00009c32,lp
ram:000ab016  mov 0x0,r6
ram:000ab018  mov 0x0,r7
ram:000ab01a  jarl 0x000a3f4e,lp
ram:000ab01e  jarl 0x00068bbc,lp
ram:000ab022  jarl 0x000a6164,lp
ram:000ab026  jarl 0x00038ffe,lp
ram:000ab02a  jarl 0x0003b13e,lp
ram:000ab02e  jarl 0x0002ca6a,lp
ram:000ab032  mov 0x10801c0,r12
ram:000ab038  addi 0x4,r12,r13
ram:000ab03c  ld.w 0x0[r13],r14
ram:000ab040  andi 0x800,r14,r14
ram:000ab044  cmp r0,r14
ram:000ab046  be 0x000ab054
ram:000ab048  clr1 0x5,-0xbde[r0]
ram:000ab04c  clr1 0x5,-0xbbe[r0]
ram:000ab050  set1 0x5,-0xbfe[r0]
ram:000ab054  LAB_ram_000ab054: ld.w 0x0[sp],lp
ram:000ab058  add 0x4,sp
ram:000ab05a  jmp [lp]
*/
