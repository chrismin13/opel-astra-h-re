// theft_0211ee @ ram:00021296  (48 bytes)

/* Theft protection, not analysed */

void theft_0211ee(void)

{
  log_begin_module(DAT_ram_01080010,4);
  log_printf("NWM Wake-Up initiated...\n");
  DAT_ram_01083cab = 1;
  return;
}


/* ---- disassembly ----
ram:00021296  add -0x4,sp
ram:00021298  st.w lp,0x0[sp]
ram:0002129c  movhi 0x108,r0,r6
ram:000212a0  ld.w 0x10[r6],r6
ram:000212a4  mov 0x4,r7
ram:000212a6  jarl 0x0002e1d4,lp
ram:000212aa  mov 0xbd0e5,r6
ram:000212b0  jarl 0x0002e230,lp
ram:000212b4  mov 0x1,r17
ram:000212b6  movhi 0x108,r0,r1
ram:000212ba  st.b r17,0x3cab[r1]
ram:000212be  ld.w 0x0[sp],lp
ram:000212c2  add 0x4,sp
ram:000212c4  jmp [lp]
*/
