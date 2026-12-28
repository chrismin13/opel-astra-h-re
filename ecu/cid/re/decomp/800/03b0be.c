// errstat_clear @ ram:0003b0be  (98 bytes)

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
ram:0003b0be  movhi 0x400,r0,r1
ram:0003b0c2  st.b r0,-0x6000[r1]
ram:0003b0c6  movhi 0x400,r0,r1
ram:0003b0ca  st.b r0,-0x5fff[r1]
ram:0003b0ce  movhi 0x400,r0,r1
ram:0003b0d2  st.b r0,-0x5ffe[r1]
ram:0003b0d6  movhi 0x400,r0,r1
ram:0003b0da  st.b r0,-0x5ffd[r1]
ram:0003b0de  movhi 0x400,r0,r1
ram:0003b0e2  st.b r0,-0x5ffc[r1]
ram:0003b0e6  movhi 0x400,r0,r1
ram:0003b0ea  st.b r0,-0x5ffb[r1]
ram:0003b0ee  movhi 0x400,r0,r1
ram:0003b0f2  st.b r0,-0x5fb8[r1]
ram:0003b0f6  movhi 0x400,r0,r1
ram:0003b0fa  st.w r0,-0x5fb4[r1]
ram:0003b0fe  movhi 0x400,r0,r1
ram:0003b102  st.h r0,-0x5fb0[r1]
ram:0003b106  movhi 0x400,r0,r1
ram:0003b10a  st.h r0,-0x5fae[r1]
ram:0003b10e  movhi 0x400,r0,r1
ram:0003b112  st.b r0,-0x5fac[r1]
ram:0003b116  movhi 0x400,r0,r1
ram:0003b11a  st.b r0,-0x5fab[r1]
ram:0003b11e  jmp [lp]
*/
