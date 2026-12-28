// pm_force_sleep @ ram:000a6060  (68 bytes)

/* Factory test: goes to sleep at once */

void pm_force_sleep(void)

{
  DAT_ram_010c2805 = 1;
  pm_forced_off = 1;
  DAT_ram_010c2806 = 1;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
  cs_post_message(0x99,&DAT_ram_010c2806,1);
  return;
}


/* ---- disassembly ----
ram:000a6060  add -0x4,sp
ram:000a6062  st.w lp,0x0[sp]
ram:000a6066  mov 0x1,r17
ram:000a6068  movhi 0x10c,r0,r1
ram:000a606c  st.b r17,0x2805[r1]
ram:000a6070  mov 0x1,r16
ram:000a6072  movhi 0x10c,r0,r1
ram:000a6076  st.b r16,0x27fe[r1]
ram:000a607a  mov 0x1,r15
ram:000a607c  movhi 0x10c,r0,r1
ram:000a6080  st.b r15,0x2806[r1]
ram:000a6084  clr1 0x5,-0xc00[r0]
ram:000a6088  clr1 0x4,-0xc00[r0]
ram:000a608c  movea 0x99,r0,r6
ram:000a6090  mov 0x10c2806,r7
ram:000a6096  mov 0x1,r8
ram:000a6098  jarl 0x00039c00,lp
ram:000a609c  ld.w 0x0[sp],lp
ram:000a60a0  add 0x4,sp
ram:000a60a2  jmp [lp]
*/
