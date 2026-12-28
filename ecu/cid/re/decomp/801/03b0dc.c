// errstat_clear @ ram:0003b0dc  (98 bytes)

/* Error counters at 0x3FFA000 (kept over a reset) to 0 */

void errstat_clear(void)

{
  DAT_ram_03ffa000 = 0;
  DAT_ram_03ffa001 = 0;
  DAT_ram_03ffa002 = 0;
  DAT_ram_03ffa003 = 0;
  DAT_ram_03ffa004 = 0;
  DAT_ram_03ffa005 = 0;
  DAT_ram_03ffa048 = 0;
  DAT_ram_03ffa04c = 0;
  DAT_ram_03ffa050 = 0;
  DAT_ram_03ffa052 = 0;
  DAT_ram_03ffa054 = 0;
  DAT_ram_03ffa055 = 0;
  return;
}


/* ---- disassembly ----
ram:0003b0dc  movhi 0x400,r0,r1
ram:0003b0e0  st.b r0,-0x6000[r1]
ram:0003b0e4  movhi 0x400,r0,r1
ram:0003b0e8  st.b r0,-0x5fff[r1]
ram:0003b0ec  movhi 0x400,r0,r1
ram:0003b0f0  st.b r0,-0x5ffe[r1]
ram:0003b0f4  movhi 0x400,r0,r1
ram:0003b0f8  st.b r0,-0x5ffd[r1]
ram:0003b0fc  movhi 0x400,r0,r1
ram:0003b100  st.b r0,-0x5ffc[r1]
ram:0003b104  movhi 0x400,r0,r1
ram:0003b108  st.b r0,-0x5ffb[r1]
ram:0003b10c  movhi 0x400,r0,r1
ram:0003b110  st.b r0,-0x5fb8[r1]
ram:0003b114  movhi 0x400,r0,r1
ram:0003b118  st.w r0,-0x5fb4[r1]
ram:0003b11c  movhi 0x400,r0,r1
ram:0003b120  st.h r0,-0x5fb0[r1]
ram:0003b124  movhi 0x400,r0,r1
ram:0003b128  st.h r0,-0x5fae[r1]
ram:0003b12c  movhi 0x400,r0,r1
ram:0003b130  st.b r0,-0x5fac[r1]
ram:0003b134  movhi 0x400,r0,r1
ram:0003b138  st.b r0,-0x5fab[r1]
ram:0003b13c  jmp [lp]
*/
