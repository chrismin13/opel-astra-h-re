// rtc_ram_load @ ram:000a6220  (36 bytes)

/* 233 bytes from clock chip register 0x16 on */

void rtc_ram_load(void)

{
  rtc_ram_read_all(0,0xe9);
  DAT_ram_03ffa060 = rtc_ram_sum();
  return;
}


/* ---- disassembly ----
ram:000a6220  add -0x4,sp
ram:000a6222  st.w lp,0x0[sp]
ram:000a6226  mov 0x0,r6
ram:000a6228  movea 0xe9,r0,r7
ram:000a622c  jarl 0x000a660a,lp
ram:000a6230  jarl 0x000a65e6,lp
ram:000a6234  movhi 0x400,r0,r1
ram:000a6238  st.w r10,-0x5fa0[r1]
ram:000a623c  ld.w 0x0[sp],lp
ram:000a6240  add 0x4,sp
ram:000a6242  jmp [lp]
*/
