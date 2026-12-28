// FUN_ram_0003bb14 @ ram:0003bb14  (98 bytes)

void FUN_ram_0003bb14(void)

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
ram:0003bb14  movhi 0x400,r0,r1
ram:0003bb18  st.b r0,-0x6000[r1]
ram:0003bb1c  movhi 0x400,r0,r1
ram:0003bb20  st.b r0,-0x5fff[r1]
ram:0003bb24  movhi 0x400,r0,r1
ram:0003bb28  st.b r0,-0x5ffe[r1]
ram:0003bb2c  movhi 0x400,r0,r1
ram:0003bb30  st.b r0,-0x5ffd[r1]
ram:0003bb34  movhi 0x400,r0,r1
ram:0003bb38  st.b r0,-0x5ffc[r1]
ram:0003bb3c  movhi 0x400,r0,r1
ram:0003bb40  st.b r0,-0x5ffb[r1]
ram:0003bb44  movhi 0x400,r0,r1
ram:0003bb48  st.b r0,-0x5fb8[r1]
ram:0003bb4c  movhi 0x400,r0,r1
ram:0003bb50  st.w r0,-0x5fb4[r1]
ram:0003bb54  movhi 0x400,r0,r1
ram:0003bb58  st.h r0,-0x5fb0[r1]
ram:0003bb5c  movhi 0x400,r0,r1
ram:0003bb60  st.h r0,-0x5fae[r1]
ram:0003bb64  movhi 0x400,r0,r1
ram:0003bb68  st.b r0,-0x5fac[r1]
ram:0003bb6c  movhi 0x400,r0,r1
ram:0003bb70  st.b r0,-0x5fab[r1]
ram:0003bb74  jmp [lp]
*/
