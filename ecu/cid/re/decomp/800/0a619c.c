// start_is_warm @ ram:000a619c  (78 bytes)

/* Copies of clock RAM and EEPROM survived the reset */

undefined1 start_is_warm(void)

{
  int iVar1;
  
  DAT_ram_01082950 = 0;
  iVar1 = rtc_ram_sum();
  if (((iVar1 == DAT_ram_03ffa060) && (iVar1 != 0)) && (iVar1 = eeprom_copy_valid(), iVar1 != 0)) {
    DAT_ram_01082950 = 1;
  }
  return DAT_ram_01082950;
}


/* ---- disassembly ----
ram:000a619c  add -0x4,sp
ram:000a619e  st.w lp,0x0[sp]
ram:000a61a2  movhi 0x108,r0,r1
ram:000a61a6  st.b r0,0x2950[r1]
ram:000a61aa  jarl 0x000a65e6,lp
ram:000a61ae  mov r10,r11
ram:000a61b0  movhi 0x400,r0,r17
ram:000a61b4  ld.w -0x5fa0[r17],r17
ram:000a61b8  cmp r17,r11
ram:000a61ba  bne 0x000a61d4
ram:000a61bc  cmp r0,r11
ram:000a61be  be 0x000a61d4
ram:000a61c0  jarl 0x00069406,lp
ram:000a61c4  mov r10,r11
ram:000a61c6  cmp r0,r11
ram:000a61c8  be 0x000a61d4
ram:000a61ca  mov 0x1,r16
ram:000a61cc  movhi 0x108,r0,r1
ram:000a61d0  st.b r16,0x2950[r1]
ram:000a61d4  LAB_ram_000a61d4: movhi 0x108,r0,r15
ram:000a61d8  ld.bu 0x2950[r15],r15
ram:000a61dc  mov r15,r11
ram:000a61de  zxb r11
ram:000a61e0  mov r11,r10
ram:000a61e2  ld.w 0x0[sp],lp
ram:000a61e6  add 0x4,sp
ram:000a61e8  jmp [lp]
*/
