// nm_app_init @ ram:00009c50  (174 bytes)

/* Clears the MS-CAN network management interface block 0x1044DE4 */

void nm_app_init(void)

{
  nm_nodes_wanted = 0;
  DAT_ram_010d3fb8 = 0;
  DAT_ram_010d3fb0 = 0xc2;
  DAT_ram_010d3fc0 = DAT_ram_010d3fc0 & 0xfb;
  nm_busoff_level = 0;
  nm_nodes_present = 0;
  DAT_ram_010d3fb4 = 0;
  nm_nodes_missing = 0;
  DAT_ram_010d3fbc = 0;
  DAT_ram_0108383c = 0;
  return;
}


/* ---- disassembly ----
ram:00009c50  movhi 0x10d,r0,r17
ram:00009c54  ld.b 0x3fb0[r17],r17
ram:00009c58  movea 0xfc,r0,r18
ram:00009c5c  and r18,r17
ram:00009c5e  ori 0x2,r17,r17
ram:00009c62  movhi 0x10d,r0,r1
ram:00009c66  st.b r17,0x3fb0[r1]
ram:00009c6a  movhi 0x10d,r0,r1
ram:00009c6e  clr1 0x2,0x3fb0[r1]
ram:00009c72  movhi 0x10d,r0,r1
ram:00009c76  st.h r0,0x3fb6[r1]
ram:00009c7a  movhi 0x10d,r0,r1
ram:00009c7e  st.b r0,0x3fb8[r1]
ram:00009c82  movhi 0x10d,r0,r15
ram:00009c86  ld.b 0x3fb0[r15],r15
ram:00009c8a  movea 0xfc,r0,r18
ram:00009c8e  and r18,r15
ram:00009c90  ori 0x2,r15,r15
ram:00009c94  movhi 0x10d,r0,r1
ram:00009c98  st.b r15,0x3fb0[r1]
ram:00009c9c  movhi 0x10d,r0,r1
ram:00009ca0  clr1 0x3,0x3fb0[r1]
ram:00009ca4  movhi 0x10d,r0,r1
ram:00009ca8  clr1 0x4,0x3fb0[r1]
ram:00009cac  movhi 0x10d,r0,r1
ram:00009cb0  clr1 0x5,0x3fb0[r1]
ram:00009cb4  movhi 0x10d,r0,r1
ram:00009cb8  set1 0x6,0x3fb0[r1]
ram:00009cbc  movhi 0x10d,r0,r1
ram:00009cc0  set1 0x7,0x3fb0[r1]
ram:00009cc4  movhi 0x10d,r0,r1
ram:00009cc8  clr1 0x2,0x3fc0[r1]
ram:00009ccc  movhi 0x10d,r0,r1
ram:00009cd0  st.b r0,0x3fc1[r1]
ram:00009cd4  movhi 0x10d,r0,r1
ram:00009cd8  st.h r0,0x3fb2[r1]
ram:00009cdc  movhi 0x10d,r0,r1
ram:00009ce0  st.b r0,0x3fb4[r1]
ram:00009ce4  movhi 0x10d,r0,r1
ram:00009ce8  st.h r0,0x3fba[r1]
ram:00009cec  movhi 0x10d,r0,r1
ram:00009cf0  st.b r0,0x3fbc[r1]
ram:00009cf4  movhi 0x108,r0,r1
ram:00009cf8  st.b r0,0x383c[r1]
ram:00009cfc  jmp [lp]
*/
