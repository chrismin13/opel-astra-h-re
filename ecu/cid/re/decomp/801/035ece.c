// clock_save_offset @ ram:00035ece  (66 bytes)

/* (hour, minute) Into EEPROM 0x88 and 0x87 */

void clock_save_offset(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  eeprom_write(0x88,param_2,1);
  eeprom_write(0x87,param_3,1);
  clock_load_settings(param_1);
  return;
}


/* ---- disassembly ----
ram:00035ece  add -0xc,sp
ram:00035ed0  st.w lp,0x8[sp]
ram:00035ed4  st.w r28,0x4[sp]
ram:00035ed8  st.w r29,0x0[sp]
ram:00035edc  mov r6,r29
ram:00035ede  mov r7,r10
ram:00035ee0  mov r8,r28
ram:00035ee2  mov r10,r7
ram:00035ee4  movea 0x88,r0,r6
ram:00035ee8  mov 0x1,r8
ram:00035eea  jarl 0x00069156,lp
ram:00035eee  mov r28,r7
ram:00035ef0  movea 0x87,r0,r6
ram:00035ef4  mov 0x1,r8
ram:00035ef6  jarl 0x00069156,lp
ram:00035efa  mov r29,r6
ram:00035efc  jarl 0x00036062,lp
ram:00035f00  ld.w 0x8[sp],lp
ram:00035f04  ld.w 0x0[sp],r29
ram:00035f08  ld.w 0x4[sp],r28
ram:00035f0c  add 0xc,sp
ram:00035f0e  jmp [lp]
*/
