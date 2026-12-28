// Swc_SendToMs @ ram:000a1fda  (164 bytes)

/* Sends the event on MS-CAN */

void Swc_SendToMs(void)

{
  DAT_ram_010d4101 = DAT_ram_010c1ae4;
  DAT_ram_010d4102 = DAT_ram_010c1ae5;
  if ((swc_event & 0x10) == 0) {
    DAT_ram_010d4100 = DAT_ram_010d4100 & 0xef;
  }
  else {
    DAT_ram_010d4100 = DAT_ram_010d4100 | 0x10;
  }
  DAT_ram_010d4100 = DAT_ram_010d4100 & 0xf0 | swc_event & 3 | swc_event & 0xc;
  can_transmit(0x18);
  return;
}


/* ---- disassembly ----
ram:000a1fda  add -0x4,sp
ram:000a1fdc  st.w lp,0x0[sp]
ram:000a1fe0  movhi 0x10c,r0,r17
ram:000a1fe4  ld.bu 0x1ae4[r17],r17
ram:000a1fe8  movhi 0x10d,r0,r1
ram:000a1fec  st.b r17,0x4101[r1]
ram:000a1ff0  movhi 0x10c,r0,r16
ram:000a1ff4  ld.bu 0x1ae5[r16],r16
ram:000a1ff8  movhi 0x10d,r0,r1
ram:000a1ffc  st.b r16,0x4102[r1]
ram:000a2000  movhi 0x10c,r0,r1
ram:000a2004  tst1 0x4,0x1ae3[r1]
ram:000a2008  be 0x000a2014
ram:000a200a  movhi 0x10d,r0,r1
ram:000a200e  set1 0x4,0x4100[r1]
ram:000a2012  br 0x000a201c
ram:000a2014  LAB_ram_000a2014: movhi 0x10d,r0,r1
ram:000a2018  clr1 0x4,0x4100[r1]
ram:000a201c  LAB_ram_000a201c: movhi 0x10c,r0,r15
ram:000a2020  ld.b 0x1ae3[r15],r15
ram:000a2024  andi 0x3,r15,r15
ram:000a2028  movhi 0x10d,r0,r14
ram:000a202c  ld.b 0x4100[r14],r14
ram:000a2030  movea 0xfc,r0,r18
ram:000a2034  and r18,r14
ram:000a2036  andi 0x3,r15,r13
ram:000a203a  or r13,r14
ram:000a203c  movhi 0x10d,r0,r1
ram:000a2040  st.b r14,0x4100[r1]
ram:000a2044  movhi 0x10c,r0,r12
ram:000a2048  ld.b 0x1ae3[r12],r12
ram:000a204c  shl 0x1c,r12
ram:000a204e  shr 0x1e,r12
ram:000a2050  movhi 0x10d,r0,r11
ram:000a2054  ld.b 0x4100[r11],r11
ram:000a2058  movea 0xf3,r0,r18
ram:000a205c  and r18,r11
ram:000a205e  andi 0x3,r12,r10
ram:000a2062  shl 0x2,r10
ram:000a2064  or r10,r11
ram:000a2066  movhi 0x10d,r0,r1
ram:000a206a  st.b r11,0x4100[r1]
ram:000a206e  movea 0x18,r0,r6
ram:000a2072  jarl 0x0000b08e,lp
ram:000a2076  ld.w 0x0[sp],lp
ram:000a207a  add 0x4,sp
ram:000a207c  jmp [lp]
*/
