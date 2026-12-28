// tick_irq @ ram:000aa526  (46 bytes)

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
ram:000aa526  add -0x4,sp
ram:000aa528  st.w lp,0x0[sp]
ram:000aa52c  mov 0x7,r17
ram:000aa52e  st.b r17,-0xeee[r0]
ram:000aa532  jarl 0x00008dfe,lp
ram:000aa536  jarl 0x000a9ffa,lp
ram:000aa53a  jarl 0x000a931e,lp
ram:000aa53e  cmp r0,r10
ram:000aa540  be 0x000aa548
ram:000aa542  jarl 0x000aa4a0,lp
ram:000aa546  br 0x000aa54c
ram:000aa548  LAB_ram_000aa548: jarl 0x000aa4a2,lp
ram:000aa54c  LAB_ram_000aa54c: ld.w 0x0[sp],lp
ram:000aa550  add 0x4,sp
ram:000aa552  jmp [lp]
*/
