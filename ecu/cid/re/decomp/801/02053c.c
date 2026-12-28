// theft_020494 @ ram:0002053c  (28 bytes)

/* Theft protection, not analysed */

void theft_020494(void)

{
  theft_021df4();
  DAT_ram_01083c94 = 0xb;
  return;
}


/* ---- disassembly ----
ram:0002053c  add -0x4,sp
ram:0002053e  st.w lp,0x0[sp]
ram:00020542  jarl 0x00021e9c,lp
ram:00020546  mov 0xb,r17
ram:00020548  movhi 0x108,r0,r1
ram:0002054c  st.w r17,0x3c94[r1]
ram:00020550  ld.w 0x0[sp],lp
ram:00020554  add 0x4,sp
ram:00020556  jmp [lp]
*/
