// errstat_save @ ram:0003b1b2  (56 bytes)

/* (reason bits) Writes EEPROM 0x362 */

void errstat_save(ushort param_1)

{
  DAT_ram_03ffa044 = DAT_ram_03ffa044 | param_1;
  eeprom_write(0x362,&crash_record_ram,0x3f);
  return;
}


/* ---- disassembly ----
ram:0003b1b2  add -0x4,sp
ram:0003b1b4  st.w lp,0x0[sp]
ram:0003b1b8  mov r6,r10
ram:0003b1ba  zxh r10
ram:0003b1bc  mov r10,r17
ram:0003b1be  mov r17,r16
ram:0003b1c0  mov 0x3ffa008,r10
ram:0003b1c6  ld.hu 0x3c[r10],r15
ram:0003b1ca  or r16,r15
ram:0003b1cc  st.h r15,0x3c[r10]
ram:0003b1d0  mov 0x3ffa008,r7
ram:0003b1d6  movea 0x362,r0,r6
ram:0003b1da  movea 0x3f,r0,r8
ram:0003b1de  jarl 0x0006904e,lp
ram:0003b1e2  ld.w 0x0[sp],lp
ram:0003b1e6  add 0x4,sp
ram:0003b1e8  jmp [lp]
*/
