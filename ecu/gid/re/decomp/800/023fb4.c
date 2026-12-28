// FUN_ram_00023fb4 @ ram:00023fb4  (30 bytes)

bool FUN_ram_00023fb4(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_01003556 != '\0';
  if (bVar1) {
    DAT_ram_01003556 = '\0';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00023fb4  movhi 0x100,r0,r17
ram:00023fb8  ld.bu 0x3556[r17],r17
ram:00023fbc  cmp r0,r17
ram:00023fbe  be 0x00023fcc
ram:00023fc0  movhi 0x100,r0,r1
ram:00023fc4  st.b r0,0x3556[r1]
ram:00023fc8  mov 0x1,r11
ram:00023fca  br 0x00023fce
ram:00023fcc  LAB_ram_00023fcc: mov 0x0,r11
ram:00023fce  LAB_ram_00023fce: mov r11,r10
ram:00023fd0  jmp [lp]
*/
