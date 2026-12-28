// can_periodic_task @ ram:00023e98  (124 bytes)

/* Periodic CAN task */

void can_periodic_task(void)

{
  if (DAT_ram_010463e6 == '\0') {
    FUN_ram_00010b54(0);
    FUN_ram_00010d32(0);
  }
  tp_channel_state_machine(0);
  FUN_ram_00013b72();
  FUN_ram_000140ca();
  FUN_ram_00009e68();
  FUN_ram_00010b54(1);
  FUN_ram_00010d32(1);
  tp_channel_state_machine(1);
  can_dtc_self_test();
  FUN_ram_0002c88a();
  if ((DAT_ram_03ffa05d != '\0') && (DAT_ram_0100355f == '\x01')) {
    DAT_ram_03ffa05d = '\0';
    FUN_ram_0002ec9e("Ecu restart performed!");
  }
  return;
}


/* ---- disassembly ----
ram:00023e98  add -0x4,sp
ram:00023e9a  st.w lp,0x0[sp]
ram:00023e9e  movhi 0x104,r0,r17
ram:00023ea2  ld.bu 0x63e6[r17],r17
ram:00023ea6  cmp r0,r17
ram:00023ea8  bne 0x00023eb6
ram:00023eaa  mov 0x0,r6
ram:00023eac  jarl 0x00010b54,lp
ram:00023eb0  mov 0x0,r6
ram:00023eb2  jarl 0x00010d32,lp
ram:00023eb6  LAB_ram_00023eb6: mov 0x0,r6
ram:00023eb8  jarl 0x0000e6c4,lp
ram:00023ebc  jarl 0x00013b72,lp
ram:00023ec0  jarl 0x000140ca,lp
ram:00023ec4  jarl 0x00009e68,lp
ram:00023ec8  mov 0x1,r6
ram:00023eca  jarl 0x00010b54,lp
ram:00023ece  mov 0x1,r6
ram:00023ed0  jarl 0x00010d32,lp
ram:00023ed4  mov 0x1,r6
ram:00023ed6  jarl 0x0000e6c4,lp
ram:00023eda  jarl 0x0002492e,lp
ram:00023ede  jarl 0x0002c88a,lp
ram:00023ee2  movhi 0x400,r0,r16
ram:00023ee6  ld.bu -0x5fa3[r16],r16
ram:00023eea  cmp r0,r16
ram:00023eec  be 0x00023f0c
ram:00023eee  movhi 0x100,r0,r15
ram:00023ef2  ld.bu 0x355f[r15],r15
ram:00023ef6  cmp 0x1,r15
ram:00023ef8  bne 0x00023f0c
ram:00023efa  movhi 0x400,r0,r1
ram:00023efe  st.b r0,-0x5fa3[r1]
ram:00023f02  mov 0xc305c,r6
ram:00023f08  jarl 0x0002ec9e,lp
ram:00023f0c  LAB_ram_00023f0c: ld.w 0x0[sp],lp
ram:00023f10  add 0x4,sp
ram:00023f12  jmp [lp]
*/
