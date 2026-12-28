// nm_go_sleep @ ram:00012ed2  (238 bytes)

/* Everybody is ready to sleep: network management stops */

void nm_go_sleep(void)

{
  nm_bus_status_to_app();
  DAT_ram_010838fe = DAT_ram_010838fe | 0x20;
  DAT_ram_010838fc = DAT_ram_010838fc & 0xbf;
  DAT_ram_010838fd = DAT_ram_010838fd & 0xbf | 0x80;
  nm_status_to_app();
  DAT_ram_010838fc = DAT_ram_010838fc & 0xdf;
  nm_ring = 0;
  DAT_ram_010838f9 = 0;
  DAT_ram_010838f2 = 0;
  DAT_ram_010838f7 = 0;
  DAT_ram_010838f8 = 0;
  DAT_ram_010838f0 = 0;
  DAT_ram_01083900 = DAT_ram_01083900 & 0x80;
  DAT_ram_010838ff = 0;
  DAT_ram_010838fa = 0;
  return;
}


/* ---- disassembly ----
ram:00012ed2  add -0x4,sp
ram:00012ed4  st.w lp,0x0[sp]
ram:00012ed8  jarl 0x00012cce,lp
ram:00012edc  movhi 0x108,r0,r1
ram:00012ee0  clr1 0x6,0x38fd[r1]
ram:00012ee4  movhi 0x108,r0,r1
ram:00012ee8  set1 0x5,0x38fe[r1]
ram:00012eec  movhi 0x108,r0,r1
ram:00012ef0  clr1 0x6,0x38fc[r1]
ram:00012ef4  movhi 0x108,r0,r1
ram:00012ef8  set1 0x7,0x38fd[r1]
ram:00012efc  jarl 0x00012be0,lp
ram:00012f00  movhi 0x108,r0,r1
ram:00012f04  clr1 0x6,0x3900[r1]
ram:00012f08  movhi 0x108,r0,r1
ram:00012f0c  clr1 0x5,0x38fc[r1]
ram:00012f10  movhi 0x108,r0,r1
ram:00012f14  clr1 0x6,0x38ff[r1]
ram:00012f18  movhi 0x108,r0,r1
ram:00012f1c  clr1 0x7,0x38ff[r1]
ram:00012f20  movhi 0x108,r0,r1
ram:00012f24  st.w r0,0x38ec[r1]
ram:00012f28  movhi 0x108,r0,r1
ram:00012f2c  clr1 0x0,0x3900[r1]
ram:00012f30  movhi 0x108,r0,r1
ram:00012f34  clr1 0x0,0x38ff[r1]
ram:00012f38  movhi 0x108,r0,r1
ram:00012f3c  st.b r0,0x38f9[r1]
ram:00012f40  movhi 0x108,r0,r1
ram:00012f44  clr1 0x1,0x3900[r1]
ram:00012f48  movhi 0x108,r0,r1
ram:00012f4c  clr1 0x1,0x38ff[r1]
ram:00012f50  movhi 0x108,r0,r1
ram:00012f54  st.h r0,0x38f2[r1]
ram:00012f58  movhi 0x108,r0,r1
ram:00012f5c  clr1 0x3,0x3900[r1]
ram:00012f60  movhi 0x108,r0,r1
ram:00012f64  clr1 0x3,0x38ff[r1]
ram:00012f68  movhi 0x108,r0,r1
ram:00012f6c  st.b r0,0x38f7[r1]
ram:00012f70  movhi 0x108,r0,r1
ram:00012f74  clr1 0x4,0x3900[r1]
ram:00012f78  movhi 0x108,r0,r1
ram:00012f7c  clr1 0x4,0x38ff[r1]
ram:00012f80  movhi 0x108,r0,r1
ram:00012f84  st.b r0,0x38f8[r1]
ram:00012f88  movhi 0x108,r0,r1
ram:00012f8c  clr1 0x2,0x3900[r1]
ram:00012f90  movhi 0x108,r0,r1
ram:00012f94  clr1 0x2,0x38ff[r1]
ram:00012f98  movhi 0x108,r0,r1
ram:00012f9c  st.h r0,0x38f0[r1]
ram:00012fa0  movhi 0x108,r0,r1
ram:00012fa4  clr1 0x5,0x3900[r1]
ram:00012fa8  movhi 0x108,r0,r1
ram:00012fac  clr1 0x5,0x38ff[r1]
ram:00012fb0  movhi 0x108,r0,r1
ram:00012fb4  st.b r0,0x38fa[r1]
ram:00012fb8  ld.w 0x0[sp],lp
ram:00012fbc  add 0x4,sp
ram:00012fbe  jmp [lp]
*/
