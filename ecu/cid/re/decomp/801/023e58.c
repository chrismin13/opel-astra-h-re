// ms_rx_seen @ ram:00023e58  (30 bytes)

/* Anything received on MS-CAN */

bool ms_rx_seen(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_01083d32 != '\0';
  if (bVar1) {
    DAT_ram_01083d32 = '\0';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00023e58  movhi 0x108,r0,r17
ram:00023e5c  ld.bu 0x3d32[r17],r17
ram:00023e60  cmp r0,r17
ram:00023e62  be 0x00023e70
ram:00023e64  movhi 0x108,r0,r1
ram:00023e68  st.b r0,0x3d32[r1]
ram:00023e6c  mov 0x1,r11
ram:00023e6e  br 0x00023e72
ram:00023e70  LAB_ram_00023e70: mov 0x0,r11
ram:00023e72  LAB_ram_00023e72: mov r11,r10
ram:00023e74  jmp [lp]
*/
