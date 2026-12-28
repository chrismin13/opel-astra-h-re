// nm_bus_status_to_app @ ram:00012cce  (66 bytes)

/* Copies the state into 0x1044DF4 */

void nm_bus_status_to_app(void)

{
  if ((DAT_ram_010838fd & 0x20) == 0) {
    DAT_ram_010d48e8 = DAT_ram_010d48e8 & 0xf7;
  }
  else {
    DAT_ram_010d48e8 = DAT_ram_010d48e8 | 8;
  }
  DAT_ram_010838fd = DAT_ram_010838fd & 0xdf;
  if ((DAT_ram_010838fc & 0x20) == 0) {
    DAT_ram_010d48e8 = DAT_ram_010d48e8 & 0xef;
  }
  else {
    DAT_ram_010d48e8 = DAT_ram_010d48e8 | 0x10;
  }
  return;
}


/* ---- disassembly ----
ram:00012cce  movhi 0x108,r0,r1
ram:00012cd2  tst1 0x5,0x38fd[r1]
ram:00012cd6  be 0x00012ce2
ram:00012cd8  movhi 0x10d,r0,r1
ram:00012cdc  set1 0x3,0x48e8[r1]
ram:00012ce0  br 0x00012cea
ram:00012ce2  LAB_ram_00012ce2: movhi 0x10d,r0,r1
ram:00012ce6  clr1 0x3,0x48e8[r1]
ram:00012cea  LAB_ram_00012cea: movhi 0x108,r0,r1
ram:00012cee  clr1 0x5,0x38fd[r1]
ram:00012cf2  movhi 0x108,r0,r1
ram:00012cf6  tst1 0x5,0x38fc[r1]
ram:00012cfa  be 0x00012d06
ram:00012cfc  movhi 0x10d,r0,r1
ram:00012d00  set1 0x4,0x48e8[r1]
ram:00012d04  br 0x00012d0e
ram:00012d06  LAB_ram_00012d06: movhi 0x10d,r0,r1
ram:00012d0a  clr1 0x4,0x48e8[r1]
ram:00012d0e  LAB_ram_00012d0e: jmp [lp]
*/
