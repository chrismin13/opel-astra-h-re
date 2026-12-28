// FUN_ram_000ab5ba @ ram:000ab5ba  (64 bytes)

void FUN_ram_000ab5ba(void)

{
  if (DAT_ram_fffff826 != '\0') {
    DAT_ram_fffff800 = 0;
    DAT_ram_fffff826 = '\0';
  }
  DAT_ram_fffff571 = 6;
  DAT_ram_fffff582 = 0;
  DAT_ram_fffff580 = 0;
  DAT_ram_fffff572 = 0x10;
  FUN_ram_000ab594();
  return;
}


/* ---- disassembly ----
ram:000ab5ba  add -0x4,sp
ram:000ab5bc  st.w lp,0x0[sp]
ram:000ab5c0  ld.bu -0x7da[r0],r17
ram:000ab5c4  cmp r0,r17
ram:000ab5c6  be 0x000ab5d0
ram:000ab5c8  st.b r0,-0x800[r0]
ram:000ab5cc  st.b r0,-0x7da[r0]
ram:000ab5d0  LAB_ram_000ab5d0: mov 0x6,r16
ram:000ab5d2  st.b r16,-0xa8f[r0]
ram:000ab5d6  LAB_ram_000ab5d6: st.b r0,-0xa7e[r0]
ram:000ab5da  st.h r0,-0xa80[r0]
ram:000ab5de  movea 0x10,r0,r15
ram:000ab5e2  st.b r15,-0xa8e[r0]
ram:000ab5e6  ld.bu -0xa7e[r0],r14
ram:000ab5ea  cmp r0,r14
ram:000ab5ec  bne 0x000ab5d6
ram:000ab5ee  jarl 0x000ab594,lp
ram:000ab5f2  ld.w 0x0[sp],lp
ram:000ab5f6  add 0x4,sp
ram:000ab5f8  jmp [lp]
*/
