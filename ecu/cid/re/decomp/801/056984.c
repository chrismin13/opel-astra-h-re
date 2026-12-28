// CNaviPictogram_Style @ ram:00056984  (56 bytes)

/* EEPROM 82 bit 0 clear = second drawing style */

bool CNaviPictogram_Style(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x82,&bStack_9,1);
  return iVar1 == 2 && (bStack_9 & 1) == 0;
}


/* ---- disassembly ----
ram:00056984  add -0xc,sp
ram:00056986  st.w lp,0x8[sp]
ram:0005698a  st.w r29,0x4[sp]
ram:0005698e  mov 0x0,r29
ram:00056990  movea 0x82,r0,r6
ram:00056994  movea 0x3,sp,r7
ram:00056998  mov 0x1,r8
ram:0005699a  jarl 0x000694b0,lp
ram:0005699e  cmp 0x2,r10
ram:000569a0  bne 0x000569ac
ram:000569a2  ld.b 0x3[sp],r17
ram:000569a6  shr 0x1,r17
ram:000569a8  setfnc r29
ram:000569ac  LAB_ram_000569ac: andi 0xff,r29,r10
ram:000569b0  ld.w 0x4[sp],r29
ram:000569b4  ld.w 0x8[sp],lp
ram:000569b8  add 0xc,sp
ram:000569ba  jmp [lp]
*/
