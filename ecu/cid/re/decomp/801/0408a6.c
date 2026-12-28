// diag_init @ ram:000408a6  (60 bytes)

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
ram:000408a6  addi -0x84,sp,sp
ram:000408aa  st.w lp,0x80[sp]
ram:000408ae  jarl 0x00040c82,lp
ram:000408b2  movhi 0x109,r0,r1
ram:000408b6  st.b r0,-0x6e79[r1]
ram:000408ba  movea 0x1a0,r0,r6
ram:000408be  movea 0x0,sp,r7
ram:000408c2  movea 0x80,r0,r8
ram:000408c6  jarl 0x000694b0,lp
ram:000408ca  mov 0x0,r6
ram:000408cc  movea 0x80,r0,r7
ram:000408d0  movea 0x0,sp,r8
ram:000408d4  jarl 0x0001b1d2,lp
ram:000408d8  ld.w 0x80[sp],lp
ram:000408dc  addi 0x84,sp,sp
ram:000408e0  jmp [lp]
*/
