// eeprom_copy_valid @ ram:00069406  (44 bytes)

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
ram:00069406  add -0x4,sp
ram:00069408  st.w lp,0x0[sp]
ram:0006940c  jarl 0x0006a3d0,lp
ram:00069410  mov r10,r11
ram:00069412  movhi 0x400,r0,r17
ram:00069416  ld.w -0x5eb0[r17],r17
ram:0006941a  cmp r17,r11
ram:0006941c  bne 0x00069426
ram:0006941e  cmp r0,r11
ram:00069420  be 0x00069426
ram:00069422  mov 0x1,r11
ram:00069424  br 0x00069428
ram:00069426  LAB_ram_00069426: mov 0x0,r11
ram:00069428  LAB_ram_00069428: mov r11,r10
ram:0006942a  ld.w 0x0[sp],lp
ram:0006942e  add 0x4,sp
ram:00069430  jmp [lp]
*/
