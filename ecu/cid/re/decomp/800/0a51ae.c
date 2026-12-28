// pm_force_sleep @ ram:000a51ae  (68 bytes)

/* Factory test: goes to sleep at once */

void pm_force_sleep(void)

{
  DAT_ram_010c1edd = 1;
  pm_forced_off = 1;
  DAT_ram_010c1ede = 1;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
  cs_post_message(0x99,&DAT_ram_010c1ede,1);
  return;
}


/* ---- disassembly ----
ram:000a51ae  add -0x4,sp
ram:000a51b0  st.w lp,0x0[sp]
ram:000a51b4  mov 0x1,r17
ram:000a51b6  movhi 0x10c,r0,r1
ram:000a51ba  st.b r17,0x1edd[r1]
ram:000a51be  mov 0x1,r16
ram:000a51c0  movhi 0x10c,r0,r1
ram:000a51c4  st.b r16,0x1ed6[r1]
ram:000a51c8  mov 0x1,r15
ram:000a51ca  movhi 0x10c,r0,r1
ram:000a51ce  st.b r15,0x1ede[r1]
ram:000a51d2  clr1 0x5,-0xc00[r0]
ram:000a51d6  clr1 0x4,-0xc00[r0]
ram:000a51da  movea 0x99,r0,r6
ram:000a51de  mov 0x10c1ede,r7
ram:000a51e4  mov 0x1,r8
ram:000a51e6  jarl 0x00039be2,lp
ram:000a51ea  ld.w 0x0[sp],lp
ram:000a51ee  add 0x4,sp
ram:000a51f0  jmp [lp]
*/
