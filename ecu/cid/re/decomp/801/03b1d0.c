// errstat_save @ ram:0003b1d0  (56 bytes)

/* (reason bits) Writes EEPROM 0x362 */

void errstat_save(ushort param_1)

{
  DAT_ram_03ffa044 = DAT_ram_03ffa044 | param_1;
  eeprom_write(0x362,&crash_record_ram,0x3f);
  return;
}


/* ---- disassembly ----
ram:0003b1d0  add -0x4,sp
ram:0003b1d2  st.w lp,0x0[sp]
ram:0003b1d6  mov r6,r10
ram:0003b1d8  zxh r10
ram:0003b1da  mov r10,r17
ram:0003b1dc  mov r17,r16
ram:0003b1de  mov 0x3ffa008,r10
ram:0003b1e4  ld.hu 0x3c[r10],r15
ram:0003b1e8  or r16,r15
ram:0003b1ea  st.h r15,0x3c[r10]
ram:0003b1ee  mov 0x3ffa008,r7
ram:0003b1f4  movea 0x362,r0,r6
ram:0003b1f8  movea 0x3f,r0,r8
ram:0003b1fc  jarl 0x00069156,lp
ram:0003b200  ld.w 0x0[sp],lp
ram:0003b204  add 0x4,sp
ram:0003b206  jmp [lp]
*/
