// app_init @ ram:000aa0d6  (214 bytes)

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
ram:000aa0d6  add -0x4,sp
ram:000aa0d8  st.w lp,0x0[sp]
ram:000aa0dc  mov 0x10801c0,r15
ram:000aa0e2  addi 0x4,r15,r16
ram:000aa0e6  ld.w 0x0[r16],r17
ram:000aa0ea  andi 0x800,r17,r17
ram:000aa0ee  cmp r0,r17
ram:000aa0f0  be 0x000aa0fe
ram:000aa0f2  clr1 0x5,-0xbde[r0]
ram:000aa0f6  clr1 0x5,-0xbbe[r0]
ram:000aa0fa  clr1 0x5,-0xbfe[r0]
ram:000aa0fe  LAB_ram_000aa0fe: mov 0x0,r6
ram:000aa100  jarl 0x000a749a,lp
ram:000aa104  jarl 0x0002ce64,lp
ram:000aa108  jarl 0x0002e5fc,lp
ram:000aa10c  jarl 0x00039568,lp
ram:000aa110  jarl 0x00037d9c,lp
ram:000aa114  jarl 0x000a6842,lp
ram:000aa118  clr1 0x4,-0xbd2[r0]
ram:000aa11c  set1 0x4,-0xbf2[r0]
ram:000aa120  jarl 0x000231b6,lp
ram:000aa124  jarl 0x0009ef60,lp
ram:000aa128  jarl 0x00032702,lp
ram:000aa12c  jarl 0x0009129e,lp
ram:000aa130  jarl 0x00071fae,lp
ram:000aa134  jarl 0x0008606a,lp
ram:000aa138  jarl 0x0009831e,lp
ram:000aa13c  jarl 0x0004f91a,lp
ram:000aa140  jarl 0x00042312,lp
ram:000aa144  jarl 0x0009fbc4,lp
ram:000aa148  jarl 0x0003bb32,lp
ram:000aa14c  jarl 0x000a3346,lp
ram:000aa150  jarl 0x0006b166,lp
ram:000aa154  jarl 0x000a2c72,lp
ram:000aa158  jarl 0x00023bfe,lp
ram:000aa15c  mov 0x7,r6
ram:000aa15e  jarl 0x00009036,lp
ram:000aa162  jarl 0x00009c32,lp
ram:000aa166  mov 0x0,r6
ram:000aa168  mov 0x0,r7
ram:000aa16a  jarl 0x000a309c,lp
ram:000aa16e  jarl 0x00068a9a,lp
ram:000aa172  jarl 0x000a52b2,lp
ram:000aa176  jarl 0x00038fec,lp
ram:000aa17a  jarl 0x0003b120,lp
ram:000aa17e  jarl 0x0002ca58,lp
ram:000aa182  mov 0x10801c0,r12
ram:000aa188  addi 0x4,r12,r13
ram:000aa18c  ld.w 0x0[r13],r14
ram:000aa190  andi 0x800,r14,r14
ram:000aa194  cmp r0,r14
ram:000aa196  be 0x000aa1a4
ram:000aa198  clr1 0x5,-0xbde[r0]
ram:000aa19c  clr1 0x5,-0xbbe[r0]
ram:000aa1a0  set1 0x5,-0xbfe[r0]
ram:000aa1a4  LAB_ram_000aa1a4: ld.w 0x0[sp],lp
ram:000aa1a8  add 0x4,sp
ram:000aa1aa  jmp [lp]
*/
