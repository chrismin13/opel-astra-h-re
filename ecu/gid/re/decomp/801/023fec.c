// FUN_ram_00023fec @ ram:00023fec  (30 bytes)

bool FUN_ram_00023fec(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_0100355a != '\0';
  if (bVar1) {
    DAT_ram_0100355a = '\0';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00023fec  movhi 0x100,r0,r17
ram:00023ff0  ld.bu 0x355a[r17],r17
ram:00023ff4  cmp r0,r17
ram:00023ff6  be 0x00024004
ram:00023ff8  movhi 0x100,r0,r1
ram:00023ffc  st.b r0,0x355a[r1]
ram:00024000  mov 0x1,r11
ram:00024002  br 0x00024006
ram:00024004  LAB_ram_00024004: mov 0x0,r11
ram:00024006  LAB_ram_00024006: mov r11,r10
ram:00024008  jmp [lp]
*/
