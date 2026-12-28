// nm_reset_app @ ram:0001251e  (66 bytes)

/* Node lists cleared, ready to sleep */

void nm_reset_app(void)

{
  DAT_ram_010838fe = DAT_ram_010838fe & 0x3f | 0x20;
  DAT_ram_01083900 = DAT_ram_01083900 & 0x7f;
  DAT_ram_01083912 = 0;
  DAT_ram_01083906 = 0;
  DAT_ram_01083905 = 0;
  DAT_ram_0108390e = 0;
  return;
}


/* ---- disassembly ----
ram:0001251e  movhi 0x108,r0,r1
ram:00012522  set1 0x5,0x38fe[r1]
ram:00012526  movhi 0x108,r0,r1
ram:0001252a  clr1 0x6,0x38fe[r1]
ram:0001252e  movhi 0x108,r0,r1
ram:00012532  clr1 0x7,0x38fe[r1]
ram:00012536  movhi 0x108,r0,r1
ram:0001253a  clr1 0x7,0x3900[r1]
ram:0001253e  movhi 0x108,r0,r1
ram:00012542  st.b r0,0x3912[r1]
ram:00012546  movhi 0x108,r0,r1
ram:0001254a  st.h r0,0x3906[r1]
ram:0001254e  movhi 0x108,r0,r1
ram:00012552  st.b r0,0x3905[r1]
ram:00012556  movhi 0x108,r0,r1
ram:0001255a  st.h r0,0x390e[r1]
ram:0001255e  jmp [lp]
*/
