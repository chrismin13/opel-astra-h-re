// eeprom_copy_valid @ ram:0006956e  (44 bytes)

/* Checksum of the RAM copy is right */

undefined4 eeprom_copy_valid(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = eeprom_copy_sum();
  if ((iVar1 == DAT_ram_03ffa150) && (iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006956e  add -0x4,sp
ram:00069570  st.w lp,0x0[sp]
ram:00069574  jarl 0x0006a55e,lp
ram:00069578  mov r10,r11
ram:0006957a  movhi 0x400,r0,r17
ram:0006957e  ld.w -0x5eb0[r17],r17
ram:00069582  cmp r17,r11
ram:00069584  bne 0x0006958e
ram:00069586  cmp r0,r11
ram:00069588  be 0x0006958e
ram:0006958a  mov 0x1,r11
ram:0006958c  br 0x00069590
ram:0006958e  LAB_ram_0006958e: mov 0x0,r11
ram:00069590  LAB_ram_00069590: mov r11,r10
ram:00069592  ld.w 0x0[sp],lp
ram:00069596  add 0x4,sp
ram:00069598  jmp [lp]
*/
