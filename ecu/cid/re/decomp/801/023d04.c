// can_periodic_task @ ram:00023d04  (124 bytes)

/* Every 10 ms: 425 queue, self test, module watch */

void can_periodic_task(void)

{
  if (transport_mode == '\0') {
    il_rx_task(0);
    il_tx_task(0);
  }
  vn_task(0);
  nm_task();
  ms_bus_task();
  nm_app_step();
  il_rx_task(1);
  il_tx_task(1);
  vn_task(1);
  can_dtc_self_test();
  ls425_poll();
  if ((DAT_ram_03ffa05d != '\0') && (DAT_ram_01083d37 == '\x01')) {
    DAT_ram_03ffa05d = '\0';
    log_info("Ecu restart performed!");
  }
  return;
}


/* ---- disassembly ----
ram:00023d04  add -0x4,sp
ram:00023d06  st.w lp,0x0[sp]
ram:00023d0a  movhi 0x10d,r0,r17
ram:00023d0e  ld.bu 0x55f6[r17],r17
ram:00023d12  cmp r0,r17
ram:00023d14  bne 0x00023d22
ram:00023d16  mov 0x0,r6
ram:00023d18  jarl 0x00010bfc,lp
ram:00023d1c  mov 0x0,r6
ram:00023d1e  jarl 0x00010dda,lp
ram:00023d22  LAB_ram_00023d22: mov 0x0,r6
ram:00023d24  jarl 0x0000e76c,lp
ram:00023d28  jarl 0x00013c1a,lp
ram:00023d2c  jarl 0x00014172,lp
ram:00023d30  jarl 0x00009f10,lp
ram:00023d34  mov 0x1,r6
ram:00023d36  jarl 0x00010bfc,lp
ram:00023d3a  mov 0x1,r6
ram:00023d3c  jarl 0x00010dda,lp
ram:00023d40  mov 0x1,r6
ram:00023d42  jarl 0x0000e76c,lp
ram:00023d46  jarl 0x0002479a,lp
ram:00023d4a  jarl 0x0002c6f6,lp
ram:00023d4e  movhi 0x400,r0,r16
ram:00023d52  ld.bu -0x5fa3[r16],r16
ram:00023d56  cmp r0,r16
ram:00023d58  be 0x00023d78
ram:00023d5a  movhi 0x108,r0,r15
ram:00023d5e  ld.bu 0x3d37[r15],r15
ram:00023d62  cmp 0x1,r15
ram:00023d64  bne 0x00023d78
ram:00023d66  movhi 0x400,r0,r1
ram:00023d6a  st.b r0,-0x5fa3[r1]
ram:00023d6e  mov 0xbd6dc,r6
ram:00023d74  jarl 0x0002e40e,lp
ram:00023d78  LAB_ram_00023d78: ld.w 0x0[sp],lp
ram:00023d7c  add 0x4,sp
ram:00023d7e  jmp [lp]
*/
