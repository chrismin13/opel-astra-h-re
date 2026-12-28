// theft_021414 @ ram:000214bc  (32 bytes)

/* Theft protection, not analysed */

char theft_021414(void)

{
  char cVar1;
  
  cVar1 = theft_0213ba();
  return '@' - cVar1;
}


/* ---- disassembly ----
ram:000214bc  add -0x4,sp
ram:000214be  st.w lp,0x0[sp]
ram:000214c2  jarl 0x00021462,lp
ram:000214c6  mov r10,r12
ram:000214c8  movea 0x40,r0,r11
ram:000214cc  sub r12,r11
ram:000214ce  zxb r11
ram:000214d0  zxb r11
ram:000214d2  mov r11,r10
ram:000214d4  ld.w 0x0[sp],lp
ram:000214d8  add 0x4,sp
ram:000214da  jmp [lp]
*/
