// tick_irq @ ram:000a9674  (46 bytes)

/* 1 ms: task timers, clock, CAN task */

void tick_irq(void)

{
  int iVar1;
  
  DAT_ram_fffff112 = 7;
  os_tick_timers();
  clock_tick_ms();
  iVar1 = bsp_tick_mode();
  if (iVar1 == 0) {
    tick_can_task();
  }
  else {
    tick_stub();
  }
  return;
}


/* ---- disassembly ----
ram:000a9674  add -0x4,sp
ram:000a9676  st.w lp,0x0[sp]
ram:000a967a  mov 0x7,r17
ram:000a967c  st.b r17,-0xeee[r0]
ram:000a9680  jarl 0x00008dfe,lp
ram:000a9684  jarl 0x000a9148,lp
ram:000a9688  jarl 0x000a846c,lp
ram:000a968c  cmp r0,r10
ram:000a968e  be 0x000a9696
ram:000a9690  jarl 0x000a95ee,lp
ram:000a9694  br 0x000a969a
ram:000a9696  LAB_ram_000a9696: jarl 0x000a95f0,lp
ram:000a969a  LAB_ram_000a969a: ld.w 0x0[sp],lp
ram:000a969e  add 0x4,sp
ram:000a96a0  jmp [lp]
*/
