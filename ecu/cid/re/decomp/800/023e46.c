// ms_rx_seen @ ram:00023e46  (30 bytes)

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
ram:00023e46  movhi 0x108,r0,r17
ram:00023e4a  ld.bu 0x3d32[r17],r17
ram:00023e4e  cmp r0,r17
ram:00023e50  be 0x00023e5e
ram:00023e52  movhi 0x108,r0,r1
ram:00023e56  st.b r0,0x3d32[r1]
ram:00023e5a  mov 0x1,r11
ram:00023e5c  br 0x00023e60
ram:00023e5e  LAB_ram_00023e5e: mov 0x0,r11
ram:00023e60  LAB_ram_00023e60: mov r11,r10
ram:00023e62  jmp [lp]
*/
