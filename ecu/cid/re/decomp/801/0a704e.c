// start_is_warm @ ram:000a704e  (78 bytes)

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
ram:000a704e  add -0x4,sp
ram:000a7050  st.w lp,0x0[sp]
ram:000a7054  movhi 0x108,r0,r1
ram:000a7058  st.b r0,0x2950[r1]
ram:000a705c  jarl 0x000a7498,lp
ram:000a7060  mov r10,r11
ram:000a7062  movhi 0x400,r0,r17
ram:000a7066  ld.w -0x5fa0[r17],r17
ram:000a706a  cmp r17,r11
ram:000a706c  bne 0x000a7086
ram:000a706e  cmp r0,r11
ram:000a7070  be 0x000a7086
ram:000a7072  jarl 0x0006956e,lp
ram:000a7076  mov r10,r11
ram:000a7078  cmp r0,r11
ram:000a707a  be 0x000a7086
ram:000a707c  mov 0x1,r16
ram:000a707e  movhi 0x108,r0,r1
ram:000a7082  st.b r16,0x2950[r1]
ram:000a7086  LAB_ram_000a7086: movhi 0x108,r0,r15
ram:000a708a  ld.bu 0x2950[r15],r15
ram:000a708e  mov r15,r11
ram:000a7090  zxb r11
ram:000a7092  mov r11,r10
ram:000a7094  ld.w 0x0[sp],lp
ram:000a7098  add 0x4,sp
ram:000a709a  jmp [lp]
*/
