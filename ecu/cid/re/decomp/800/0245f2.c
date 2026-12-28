// can_rx_precheck @ ram:000245f2  (40 bytes)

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
ram:000245f2  ld.w 0x0[r6],r17
ram:000245f6  cmp r0,r17
ram:000245f8  bne 0x00024614
ram:000245fa  mov 0x1,r16
ram:000245fc  movhi 0x108,r0,r1
ram:00024600  st.b r16,0x3d32[r1]
ram:00024604  movhi 0x10d,r0,r15
ram:00024608  ld.bu 0x4cce[r15],r15
ram:0002460c  cmp 0x1,r15
ram:0002460e  bne 0x00024614
ram:00024610  mov 0x0,r11
ram:00024612  br 0x00024616
ram:00024614  LAB_ram_00024614: mov 0x1,r11
ram:00024616  LAB_ram_00024616: mov r11,r10
ram:00024618  jmp [lp]
*/
