// CNaviPictogram_Style @ ram:00056862  (56 bytes)

/* EEPROM 82 bit 0 clear = second drawing style */

bool CNaviPictogram_Style(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x82,&bStack_9,1);
  return iVar1 == 2 && (bStack_9 & 1) == 0;
}


/* ---- disassembly ----
ram:00056862  add -0xc,sp
ram:00056864  st.w lp,0x8[sp]
ram:00056868  st.w r29,0x4[sp]
ram:0005686c  mov 0x0,r29
ram:0005686e  movea 0x82,r0,r6
ram:00056872  movea 0x3,sp,r7
ram:00056876  mov 0x1,r8
ram:00056878  jarl 0x00069348,lp
ram:0005687c  cmp 0x2,r10
ram:0005687e  bne 0x0005688a
ram:00056880  ld.b 0x3[sp],r17
ram:00056884  shr 0x1,r17
ram:00056886  setfnc r29
ram:0005688a  LAB_ram_0005688a: andi 0xff,r29,r10
ram:0005688e  ld.w 0x4[sp],r29
ram:00056892  ld.w 0x8[sp],lp
ram:00056896  add 0xc,sp
ram:00056898  jmp [lp]
*/
