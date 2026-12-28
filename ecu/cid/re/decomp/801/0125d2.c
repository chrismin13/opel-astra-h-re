// nm_outputs @ ram:000125d2  (88 bytes)

/* Sends the token when due and copies the status out */

void nm_outputs(void)

{
  if ((DAT_ram_01083900 & 0x80) != 0) {
    nm_send_token();
    DAT_ram_01083900 = DAT_ram_01083900 & 0x7f | 0x40;
  }
  if ((DAT_ram_01083900 & 0x40) != 0) {
    nm_status_to_app();
    DAT_ram_01083900 = DAT_ram_01083900 & 0xbf;
  }
  if ((DAT_ram_010838fd & 0x40) != 0) {
    nm_bus_status_to_app();
    DAT_ram_010838fd = DAT_ram_010838fd & 0xbf;
  }
  return;
}


/* ---- disassembly ----
ram:000125d2  add -0x4,sp
ram:000125d4  st.w lp,0x0[sp]
ram:000125d8  movhi 0x108,r0,r1
ram:000125dc  tst1 0x7,0x3900[r1]
ram:000125e0  be 0x000125f6
ram:000125e2  jarl 0x000128f8,lp
ram:000125e6  movhi 0x108,r0,r1
ram:000125ea  clr1 0x7,0x3900[r1]
ram:000125ee  movhi 0x108,r0,r1
ram:000125f2  set1 0x6,0x3900[r1]
ram:000125f6  LAB_ram_000125f6: movhi 0x108,r0,r1
ram:000125fa  tst1 0x6,0x3900[r1]
ram:000125fe  be 0x0001260c
ram:00012600  jarl 0x00012be0,lp
ram:00012604  movhi 0x108,r0,r1
ram:00012608  clr1 0x6,0x3900[r1]
ram:0001260c  LAB_ram_0001260c: movhi 0x108,r0,r1
ram:00012610  tst1 0x6,0x38fd[r1]
ram:00012614  be 0x00012622
ram:00012616  jarl 0x00012cce,lp
ram:0001261a  movhi 0x108,r0,r1
ram:0001261e  clr1 0x6,0x38fd[r1]
ram:00012622  LAB_ram_00012622: ld.w 0x0[sp],lp
ram:00012626  add 0x4,sp
ram:00012628  jmp [lp]
*/
