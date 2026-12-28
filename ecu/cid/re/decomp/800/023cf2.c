// can_periodic_task @ ram:00023cf2  (124 bytes)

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
ram:00023cf2  add -0x4,sp
ram:00023cf4  st.w lp,0x0[sp]
ram:00023cf8  movhi 0x10d,r0,r17
ram:00023cfc  ld.bu 0x4cce[r17],r17
ram:00023d00  cmp r0,r17
ram:00023d02  bne 0x00023d10
ram:00023d04  mov 0x0,r6
ram:00023d06  jarl 0x00010bfc,lp
ram:00023d0a  mov 0x0,r6
ram:00023d0c  jarl 0x00010dda,lp
ram:00023d10  LAB_ram_00023d10: mov 0x0,r6
ram:00023d12  jarl 0x0000e76c,lp
ram:00023d16  jarl 0x00013c1a,lp
ram:00023d1a  jarl 0x00014172,lp
ram:00023d1e  jarl 0x00009f10,lp
ram:00023d22  mov 0x1,r6
ram:00023d24  jarl 0x00010bfc,lp
ram:00023d28  mov 0x1,r6
ram:00023d2a  jarl 0x00010dda,lp
ram:00023d2e  mov 0x1,r6
ram:00023d30  jarl 0x0000e76c,lp
ram:00023d34  jarl 0x00024788,lp
ram:00023d38  jarl 0x0002c6e4,lp
ram:00023d3c  movhi 0x400,r0,r16
ram:00023d40  ld.bu -0x5fa3[r16],r16
ram:00023d44  cmp r0,r16
ram:00023d46  be 0x00023d66
ram:00023d48  movhi 0x108,r0,r15
ram:00023d4c  ld.bu 0x3d37[r15],r15
ram:00023d50  cmp 0x1,r15
ram:00023d52  bne 0x00023d66
ram:00023d54  movhi 0x400,r0,r1
ram:00023d58  st.b r0,-0x5fa3[r1]
ram:00023d5c  mov 0xbc810,r6
ram:00023d62  jarl 0x0002e3fc,lp
ram:00023d66  LAB_ram_00023d66: ld.w 0x0[sp],lp
ram:00023d6a  add 0x4,sp
ram:00023d6c  jmp [lp]
*/
