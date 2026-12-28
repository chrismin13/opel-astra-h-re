// nm_inputs @ ram:0001258c  (70 bytes)

/* Applies events: 1 bus event, 2 application request, 4 frame received, 8 frame sent */

void nm_inputs(void)

{
  if ((DAT_ram_010838e4 & 1) != 0) {
    nm_on_bus_event();
  }
  if ((DAT_ram_010838e4 & 2) != 0) {
    nm_on_app_request();
  }
  if ((DAT_ram_010838e4 & 8) != 0) {
    nm_on_sent();
  }
  if ((DAT_ram_010838e4 & 4) != 0) {
    nm_on_token();
  }
  return;
}


/* ---- disassembly ----
ram:0001258c  add -0x4,sp
ram:0001258e  st.w lp,0x0[sp]
ram:00012592  movhi 0x108,r0,r1
ram:00012596  tst1 0x0,0x38e4[r1]
ram:0001259a  be 0x000125a0
ram:0001259c  jarl 0x00012ff0,lp
ram:000125a0  LAB_ram_000125a0: movhi 0x108,r0,r1
ram:000125a4  tst1 0x1,0x38e4[r1]
ram:000125a8  be 0x000125ae
ram:000125aa  jarl 0x0001309e,lp
ram:000125ae  LAB_ram_000125ae: movhi 0x108,r0,r1
ram:000125b2  tst1 0x3,0x38e4[r1]
ram:000125b6  be 0x000125bc
ram:000125b8  jarl 0x00012fc0,lp
ram:000125bc  LAB_ram_000125bc: movhi 0x108,r0,r1
ram:000125c0  tst1 0x2,0x38e4[r1]
ram:000125c4  be 0x000125ca
ram:000125c6  jarl 0x00013172,lp
ram:000125ca  LAB_ram_000125ca: ld.w 0x0[sp],lp
ram:000125ce  add 0x4,sp
ram:000125d0  jmp [lp]
*/
