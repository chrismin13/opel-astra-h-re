// diag_init @ ram:0004082a  (60 bytes)

/* Subscribes messages, loads the DTC memory from EEPROM 0x1A0 */

void diag_init(void)

{
  undefined1 auStack_84 [128];
  
  diag_subscribe();
  DAT_ram_01089187 = 0;
  eeprom_read(0x1a0,auStack_84,0x80);
  dtc_shadow_write(0,0x80,auStack_84);
  return;
}


/* ---- disassembly ----
ram:0004082a  addi -0x84,sp,sp
ram:0004082e  st.w lp,0x80[sp]
ram:00040832  jarl 0x00040c06,lp
ram:00040836  movhi 0x109,r0,r1
ram:0004083a  st.b r0,-0x6e79[r1]
ram:0004083e  movea 0x1a0,r0,r6
ram:00040842  movea 0x0,sp,r7
ram:00040846  movea 0x80,r0,r8
ram:0004084a  jarl 0x00069348,lp
ram:0004084e  mov 0x0,r6
ram:00040850  movea 0x80,r0,r7
ram:00040854  movea 0x0,sp,r8
ram:00040858  jarl 0x0001b1d2,lp
ram:0004085c  ld.w 0x80[sp],lp
ram:00040860  addi 0x84,sp,sp
ram:00040864  jmp [lp]
*/
