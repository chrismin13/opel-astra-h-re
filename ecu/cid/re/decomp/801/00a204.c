// nm_on_bus_off @ ram:0000a204  (64 bytes)

/* MS-CAN bus-off: nodes of EEPROM 0x92 are treated as gone, then DTC flag on */

void nm_on_bus_off(void)

{
  undefined2 uStack_6;
  
  eeprom_read(0x92,&uStack_6,2);
  nm_on_node_lost(uStack_6);
  log_printf_to(DAT_ram_010d4904,4,"ApplNmBusOff.");
  dtc_set_ms_busoff(1);
  return;
}


/* ---- disassembly ----
ram:0000a204  add -0x8,sp
ram:0000a206  st.w lp,0x4[sp]
ram:0000a20a  movea 0x2,sp,r7
ram:0000a20e  movea 0x92,r0,r6
ram:0000a212  mov 0x2,r8
ram:0000a214  jarl 0x000694b0,lp
ram:0000a218  ld.hu 0x2[sp],r17
ram:0000a21c  mov r17,r6
ram:0000a21e  jarl 0x0000a0ac,lp
ram:0000a222  movhi 0x10d,r0,r6
ram:0000a226  ld.w 0x4904[r6],r6
ram:0000a22a  mov 0x4,r7
ram:0000a22c  mov 0xbbefc,r8
ram:0000a232  jarl 0x0002e4d6,lp
ram:0000a236  mov 0x1,r6
ram:0000a238  jarl 0x0002478e,lp
ram:0000a23c  ld.w 0x4[sp],lp
ram:0000a240  add 0x8,sp
ram:0000a242  jmp [lp]
*/
