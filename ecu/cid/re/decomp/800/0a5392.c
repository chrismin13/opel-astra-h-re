// rtc_mark_is_good @ ram:000a5392  (60 bytes)

/* Mark 0xAAEE55AA found */

bool rtc_mark_is_good(void)

{
  i2c_read(0xa0,0x10,&DAT_ram_010d4710,4);
  return DAT_ram_010d4710 == -0x5511aa56;
}


/* ---- disassembly ----
ram:000a5392  add -0x4,sp
ram:000a5394  st.w lp,0x0[sp]
ram:000a5398  mov 0x10d4710,r8
ram:000a539e  movea 0xa0,r0,r6
ram:000a53a2  movea 0x10,r0,r7
ram:000a53a6  mov 0x4,r9
ram:000a53a8  jarl 0x000a60c8,lp
ram:000a53ac  mov 0xaaee55aa,r17
ram:000a53b2  movhi 0x10d,r0,r16
ram:000a53b6  ld.w 0x4710[r16],r16
ram:000a53ba  cmp r17,r16
ram:000a53bc  bne 0x000a53c2
ram:000a53be  mov 0x1,r11
ram:000a53c0  br 0x000a53c4
ram:000a53c2  LAB_ram_000a53c2: mov 0x0,r11
ram:000a53c4  LAB_ram_000a53c4: mov r11,r10
ram:000a53c6  ld.w 0x0[sp],lp
ram:000a53ca  add 0x4,sp
ram:000a53cc  jmp [lp]
*/
