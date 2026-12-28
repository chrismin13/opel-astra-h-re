// FUN_ram_0003b87e @ ram:0003b87e  (98 bytes)

void FUN_ram_0003b87e(void)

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
ram:0003b87e  movhi 0x400,r0,r1
ram:0003b882  st.b r0,-0x6000[r1]
ram:0003b886  movhi 0x400,r0,r1
ram:0003b88a  st.b r0,-0x5fff[r1]
ram:0003b88e  movhi 0x400,r0,r1
ram:0003b892  st.b r0,-0x5ffe[r1]
ram:0003b896  movhi 0x400,r0,r1
ram:0003b89a  st.b r0,-0x5ffd[r1]
ram:0003b89e  movhi 0x400,r0,r1
ram:0003b8a2  st.b r0,-0x5ffc[r1]
ram:0003b8a6  movhi 0x400,r0,r1
ram:0003b8aa  st.b r0,-0x5ffb[r1]
ram:0003b8ae  movhi 0x400,r0,r1
ram:0003b8b2  st.b r0,-0x5fb8[r1]
ram:0003b8b6  movhi 0x400,r0,r1
ram:0003b8ba  st.w r0,-0x5fb4[r1]
ram:0003b8be  movhi 0x400,r0,r1
ram:0003b8c2  st.h r0,-0x5fb0[r1]
ram:0003b8c6  movhi 0x400,r0,r1
ram:0003b8ca  st.h r0,-0x5fae[r1]
ram:0003b8ce  movhi 0x400,r0,r1
ram:0003b8d2  st.b r0,-0x5fac[r1]
ram:0003b8d6  movhi 0x400,r0,r1
ram:0003b8da  st.b r0,-0x5fab[r1]
ram:0003b8de  jmp [lp]
*/
