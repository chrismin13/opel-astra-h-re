// errstat_load @ ram:0003b13e  (52 bytes)

/* EEPROM 0x362, 0x3F bytes, to 0x3FFA008 */

void errstat_load(void)

{
  int iVar1;
  
  iVar1 = eeprom_read(0x362,&crash_record_ram,0x3f);
  if (iVar1 == 0) {
    memset(&crash_record_ram,0,0x3f);
  }
  return;
}


/* ---- disassembly ----
ram:0003b13e  add -0x4,sp
ram:0003b140  st.w lp,0x0[sp]
ram:0003b144  mov 0x3ffa008,r7
ram:0003b14a  movea 0x362,r0,r6
ram:0003b14e  movea 0x3f,r0,r8
ram:0003b152  jarl 0x000694b0,lp
ram:0003b156  cmp r0,r10
ram:0003b158  bne 0x0003b16a
ram:0003b15a  mov 0x3ffa008,r6
ram:0003b160  mov 0x0,r7
ram:0003b162  movea 0x3f,r0,r8
ram:0003b166  jarl 0x000aad42,lp
ram:0003b16a  LAB_ram_0003b16a: ld.w 0x0[sp],lp
ram:0003b16e  add 0x4,sp
ram:0003b170  jmp [lp]
*/
