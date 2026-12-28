// can_task_10ms @ ram:00009884  (114 bytes)

/* Every 10 ms: IVLAN timers, CAN stack (can_periodic_task), diagnostics, DTC self-test, theft
   protection step, console */

void can_task_10ms(void)

{
  cputime_irq_start();
  if ((DAT_ram_010801c4 & 0x1000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  tp_channels_task();
  can_periodic_task();
  diag_task();
  diag_ls_task();
  theft_021132();
  shell_poll();
  if ((DAT_ram_010801c4 & 0x1000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  cputime_irq_end();
  return;
}


/* ---- disassembly ----
ram:00009884  add -0x4,sp
ram:00009886  st.w lp,0x0[sp]
ram:0000988a  jarl 0x0003ad40,lp
ram:0000988e  mov 0x10801c0,r15
ram:00009894  addi 0x4,r15,r16
ram:00009898  ld.w 0x0[r16],r17
ram:0000989c  andi 0x1000,r17,r17
ram:000098a0  cmp r0,r17
ram:000098a2  be 0x000098b0
ram:000098a4  clr1 0x5,-0xbde[r0]
ram:000098a8  clr1 0x5,-0xbbe[r0]
ram:000098ac  clr1 0x5,-0xbfe[r0]
ram:000098b0  LAB_ram_000098b0: jarl 0x000a6b08,lp
ram:000098b4  jarl 0x00023cf2,lp
ram:000098b8  jarl 0x0001b466,lp
ram:000098bc  jarl 0x0001eb4e,lp
ram:000098c0  jarl 0x000211da,lp
ram:000098c4  jarl 0x0002e774,lp
ram:000098c8  mov 0x10801c0,r12
ram:000098ce  addi 0x4,r12,r13
ram:000098d2  ld.w 0x0[r13],r14
ram:000098d6  andi 0x1000,r14,r14
ram:000098da  cmp r0,r14
ram:000098dc  be 0x000098ea
ram:000098de  clr1 0x5,-0xbde[r0]
ram:000098e2  clr1 0x5,-0xbbe[r0]
ram:000098e6  set1 0x5,-0xbfe[r0]
ram:000098ea  LAB_ram_000098ea: jarl 0x0003ad52,lp
ram:000098ee  ld.w 0x0[sp],lp
ram:000098f2  add 0x4,sp
ram:000098f4  jmp [lp]
*/
