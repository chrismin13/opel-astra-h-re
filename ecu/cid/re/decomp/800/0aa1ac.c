// main @ ram:000aa1ac  (112 bytes)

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
ram:000aa1ac  add -0x8,sp
ram:000aa1ae  st.w lp,0x4[sp]
ram:000aa1b2  st.w r29,0x0[sp]
ram:000aa1b6  mov 0x2,r6
ram:000aa1b8  mov 0x0,r7
ram:000aa1ba  jarl 0x000a309c,lp
ram:000aa1be  jarl 0x000a9ff8,lp
ram:000aa1c2  jarl 0x000a9630,lp
ram:000aa1c6  jarl 0x000a95a8,lp
ram:000aa1ca  jarl 0x0000959c,lp
ram:000aa1ce  mov 0x1,r29
ram:000aa1d0  LAB_ram_000aa1d0: mov r29,r6
ram:000aa1d2  jarl 0x00008cc4,lp
ram:000aa1d6  add 0x1,r29
ram:000aa1d8  addi -0x14,r29,r0
ram:000aa1dc  blt 0x000aa1d0
ram:000aa1de  jarl 0x000aa4ca,lp
ram:000aa1e2  jarl 0x000aa0d6,lp
ram:000aa1e6  jarl 0x000af452,lp
ram:000aa1ea  mov 0x1,r6
ram:000aa1ec  mov 0x0,r7
ram:000aa1ee  jarl 0x000a309c,lp
ram:000aa1f2  mov 0x2,r6
ram:000aa1f4  mov 0x1,r7
ram:000aa1f6  jarl 0x000a309c,lp
ram:000aa1fa  mov 0x0,r6
ram:000aa1fc  mov 0x1,r7
ram:000aa1fe  jarl 0x000a309c,lp
ram:000aa202  jarl 0x0000966a,lp
ram:000aa206  mov 0x0,r6
ram:000aa208  jarl 0x000b8834,lp
ram:000aa20c  mov 0x0,r11
ram:000aa20e  mov r11,r10
ram:000aa210  ld.w 0x4[sp],lp
ram:000aa214  ld.w 0x0[sp],r29
ram:000aa218  add 0x8,sp
ram:000aa21a  jmp [lp]
*/
