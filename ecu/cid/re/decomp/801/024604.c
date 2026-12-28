// can_rx_precheck @ ram:00024604  (40 bytes)

/* Stops MS-CAN reception while 0x1045ABE = 1 */

undefined4 can_rx_precheck(int *param_1)

{
  undefined4 uVar1;
  
  if ((*param_1 == 0) && (DAT_ram_01083d32 = 1, transport_mode == '\x01')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00024604  ld.w 0x0[r6],r17
ram:00024608  cmp r0,r17
ram:0002460a  bne 0x00024626
ram:0002460c  mov 0x1,r16
ram:0002460e  movhi 0x108,r0,r1
ram:00024612  st.b r16,0x3d32[r1]
ram:00024616  movhi 0x10d,r0,r15
ram:0002461a  ld.bu 0x55f6[r15],r15
ram:0002461e  cmp 0x1,r15
ram:00024620  bne 0x00024626
ram:00024622  mov 0x0,r11
ram:00024624  br 0x00024628
ram:00024626  LAB_ram_00024626: mov 0x1,r11
ram:00024628  LAB_ram_00024628: mov r11,r10
ram:0002462a  jmp [lp]
*/
