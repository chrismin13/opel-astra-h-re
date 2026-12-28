// FUN_ram_00012476 @ ram:00012476  (66 bytes)

void FUN_ram_00012476(void)

{
  DAT_ram_01003112 = DAT_ram_01003112 & 0x3f | 0x20;
  DAT_ram_01003114 = DAT_ram_01003114 & 0x7f;
  DAT_ram_01003126 = 0;
  DAT_ram_0100311a = 0;
  DAT_ram_01003119 = 0;
  DAT_ram_01003122 = 0;
  return;
}


/* ---- disassembly ----
ram:00012476  movhi 0x100,r0,r1
ram:0001247a  set1 0x5,0x3112[r1]
ram:0001247e  movhi 0x100,r0,r1
ram:00012482  clr1 0x6,0x3112[r1]
ram:00012486  movhi 0x100,r0,r1
ram:0001248a  clr1 0x7,0x3112[r1]
ram:0001248e  movhi 0x100,r0,r1
ram:00012492  clr1 0x7,0x3114[r1]
ram:00012496  movhi 0x100,r0,r1
ram:0001249a  st.b r0,0x3126[r1]
ram:0001249e  movhi 0x100,r0,r1
ram:000124a2  st.h r0,0x311a[r1]
ram:000124a6  movhi 0x100,r0,r1
ram:000124aa  st.b r0,0x3119[r1]
ram:000124ae  movhi 0x100,r0,r1
ram:000124b2  st.h r0,0x3122[r1]
ram:000124b6  jmp [lp]
*/
