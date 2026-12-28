// main @ ram:000ab05c  (112 bytes)

/* Kernel start: reset outputs, tasks, interrupts */

undefined4 main(void)

{
  int iVar1;
  
  led_set(2,0);
  boot_check();
  tick_start();
  watchdog_init();
  os_init();
  iVar1 = 1;
  do {
    os_start_task(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  irq_enable_all();
  app_init();
  cxx_static_init();
  led_set(1,0);
  led_set(2,1);
  led_set(0,1);
  os_start();
  exit(0);
  return 0;
}


/* ---- disassembly ----
ram:000ab05c  add -0x8,sp
ram:000ab05e  st.w lp,0x4[sp]
ram:000ab062  st.w r29,0x0[sp]
ram:000ab066  mov 0x2,r6
ram:000ab068  mov 0x0,r7
ram:000ab06a  jarl 0x000a3f4e,lp
ram:000ab06e  jarl 0x000aaea8,lp
ram:000ab072  jarl 0x000aa4e2,lp
ram:000ab076  jarl 0x000aa45a,lp
ram:000ab07a  jarl 0x0000959c,lp
ram:000ab07e  mov 0x1,r29
ram:000ab080  LAB_ram_000ab080: mov r29,r6
ram:000ab082  jarl 0x00008cc4,lp
ram:000ab086  add 0x1,r29
ram:000ab088  addi -0x14,r29,r0
ram:000ab08c  blt 0x000ab080
ram:000ab08e  jarl 0x000ab37a,lp
ram:000ab092  jarl 0x000aaf86,lp
ram:000ab096  jarl 0x000b0302,lp
ram:000ab09a  mov 0x1,r6
ram:000ab09c  mov 0x0,r7
ram:000ab09e  jarl 0x000a3f4e,lp
ram:000ab0a2  mov 0x2,r6
ram:000ab0a4  mov 0x1,r7
ram:000ab0a6  jarl 0x000a3f4e,lp
ram:000ab0aa  mov 0x0,r6
ram:000ab0ac  mov 0x1,r7
ram:000ab0ae  jarl 0x000a3f4e,lp
ram:000ab0b2  jarl 0x0000966a,lp
ram:000ab0b6  mov 0x0,r6
ram:000ab0b8  jarl 0x000b96e4,lp
ram:000ab0bc  mov 0x0,r11
ram:000ab0be  mov r11,r10
ram:000ab0c0  ld.w 0x4[sp],lp
ram:000ab0c4  ld.w 0x0[sp],r29
ram:000ab0c8  add 0x8,sp
ram:000ab0ca  jmp [lp]
*/
