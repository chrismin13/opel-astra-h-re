// rtc_ram_load @ ram:000a70d2  (36 bytes)

/* 233 bytes from clock chip register 0x16 on */

void rtc_ram_load(void)

{
  rtc_ram_read_all(0,0xe9);
  DAT_ram_03ffa060 = rtc_ram_sum();
  return;
}


/* ---- disassembly ----
ram:000a70d2  add -0x4,sp
ram:000a70d4  st.w lp,0x0[sp]
ram:000a70d8  mov 0x0,r6
ram:000a70da  movea 0xe9,r0,r7
ram:000a70de  jarl 0x000a74bc,lp
ram:000a70e2  jarl 0x000a7498,lp
ram:000a70e6  movhi 0x400,r0,r1
ram:000a70ea  st.w r10,-0x5fa0[r1]
ram:000a70ee  ld.w 0x0[sp],lp
ram:000a70f2  add 0x4,sp
ram:000a70f4  jmp [lp]
*/
