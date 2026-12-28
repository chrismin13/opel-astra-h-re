// clock_save_offset @ ram:00035ebc  (66 bytes)

/* (hour, minute) Into EEPROM 0x88 and 0x87 */

void clock_save_offset(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  eeprom_write(0x88,param_2,1);
  eeprom_write(0x87,param_3,1);
  clock_load_settings(param_1);
  return;
}


/* ---- disassembly ----
ram:00035ebc  add -0xc,sp
ram:00035ebe  st.w lp,0x8[sp]
ram:00035ec2  st.w r28,0x4[sp]
ram:00035ec6  st.w r29,0x0[sp]
ram:00035eca  mov r6,r29
ram:00035ecc  mov r7,r10
ram:00035ece  mov r8,r28
ram:00035ed0  mov r10,r7
ram:00035ed2  movea 0x88,r0,r6
ram:00035ed6  mov 0x1,r8
ram:00035ed8  jarl 0x0006904e,lp
ram:00035edc  mov r28,r7
ram:00035ede  movea 0x87,r0,r6
ram:00035ee2  mov 0x1,r8
ram:00035ee4  jarl 0x0006904e,lp
ram:00035ee8  mov r29,r6
ram:00035eea  jarl 0x00036050,lp
ram:00035eee  ld.w 0x8[sp],lp
ram:00035ef2  ld.w 0x0[sp],r29
ram:00035ef6  ld.w 0x4[sp],r28
ram:00035efa  add 0xc,sp
ram:00035efc  jmp [lp]
*/
