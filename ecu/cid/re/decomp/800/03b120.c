// errstat_load @ ram:0003b120  (52 bytes)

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
ram:0003b120  add -0x4,sp
ram:0003b122  st.w lp,0x0[sp]
ram:0003b126  mov 0x3ffa008,r7
ram:0003b12c  movea 0x362,r0,r6
ram:0003b130  movea 0x3f,r0,r8
ram:0003b134  jarl 0x00069348,lp
ram:0003b138  cmp r0,r10
ram:0003b13a  bne 0x0003b14c
ram:0003b13c  mov 0x3ffa008,r6
ram:0003b142  mov 0x0,r7
ram:0003b144  movea 0x3f,r0,r8
ram:0003b148  jarl 0x000a9e92,lp
ram:0003b14c  LAB_ram_0003b14c: ld.w 0x0[sp],lp
ram:0003b150  add 0x4,sp
ram:0003b152  jmp [lp]
*/
