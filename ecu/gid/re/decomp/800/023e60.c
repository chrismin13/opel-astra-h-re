// can_periodic_task @ ram:00023e60  (124 bytes)

/* Periodic CAN task */

void can_periodic_task(void)

{
  if (DAT_ram_01045abe == '\0') {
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
  FUN_ram_0002c852();
  if ((DAT_ram_03ffa05d != '\0') && (DAT_ram_0100355b == '\x01')) {
    DAT_ram_03ffa05d = '\0';
    FUN_ram_0002ef40("Ecu restart performed!");
  }
  return;
}


/* ---- disassembly ----
ram:00023e60  add -0x4,sp
ram:00023e62  st.w lp,0x0[sp]
ram:00023e66  movhi 0x104,r0,r17
ram:00023e6a  ld.bu 0x5abe[r17],r17
ram:00023e6e  cmp r0,r17
ram:00023e70  bne 0x00023e7e
ram:00023e72  mov 0x0,r6
ram:00023e74  jarl 0x00010b54,lp
ram:00023e78  mov 0x0,r6
ram:00023e7a  jarl 0x00010d32,lp
ram:00023e7e  LAB_ram_00023e7e: mov 0x0,r6
ram:00023e80  jarl 0x0000e6c4,lp
ram:00023e84  jarl 0x00013b72,lp
ram:00023e88  jarl 0x000140ca,lp
ram:00023e8c  jarl 0x00009e68,lp
ram:00023e90  mov 0x1,r6
ram:00023e92  jarl 0x00010b54,lp
ram:00023e96  mov 0x1,r6
ram:00023e98  jarl 0x00010d32,lp
ram:00023e9c  mov 0x1,r6
ram:00023e9e  jarl 0x0000e6c4,lp
ram:00023ea2  jarl 0x000248f6,lp
ram:00023ea6  jarl 0x0002c852,lp
ram:00023eaa  movhi 0x400,r0,r16
ram:00023eae  ld.bu -0x5fa3[r16],r16
ram:00023eb2  cmp r0,r16
ram:00023eb4  be 0x00023ed4
ram:00023eb6  movhi 0x100,r0,r15
ram:00023eba  ld.bu 0x355b[r15],r15
ram:00023ebe  cmp 0x1,r15
ram:00023ec0  bne 0x00023ed4
ram:00023ec2  movhi 0x400,r0,r1
ram:00023ec6  st.b r0,-0x5fa3[r1]
ram:00023eca  mov 0xc2180,r6
ram:00023ed0  jarl 0x0002ef40,lp
ram:00023ed4  LAB_ram_00023ed4: ld.w 0x0[sp],lp
ram:00023ed8  add 0x4,sp
ram:00023eda  jmp [lp]
*/
