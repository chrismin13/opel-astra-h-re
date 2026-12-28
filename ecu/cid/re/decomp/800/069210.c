// eeprom_shutdown @ ram:00069210  (36 bytes)

/* Asks for a flush together with the fault memory; message 0x8E when done */

void eeprom_shutdown(void)

{
  DAT_ram_010aa3f4 = 1;
  cs_post_message(0xa1,0,0);
  return;
}


/* ---- disassembly ----
ram:00069210  add -0x4,sp
ram:00069212  st.w lp,0x0[sp]
ram:00069216  mov 0x1,r17
ram:00069218  movhi 0x10b,r0,r1
ram:0006921c  st.b r17,-0x5c0c[r1]
ram:00069220  movea 0xa1,r0,r6
ram:00069224  mov 0x0,r7
ram:00069226  mov 0x0,r8
ram:00069228  jarl 0x00039be2,lp
ram:0006922c  ld.w 0x0[sp],lp
ram:00069230  add 0x4,sp
ram:00069232  jmp [lp]
*/
