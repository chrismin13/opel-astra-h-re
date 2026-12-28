// Swc_SendToMs @ ram:000a2e8c  (164 bytes)

/* Sends the event on MS-CAN */

void Swc_SendToMs(void)

{
  DAT_ram_010d4a29 = DAT_ram_010c240c;
  DAT_ram_010d4a2a = DAT_ram_010c240d;
  if ((swc_event & 0x10) == 0) {
    DAT_ram_010d4a28 = DAT_ram_010d4a28 & 0xef;
  }
  else {
    DAT_ram_010d4a28 = DAT_ram_010d4a28 | 0x10;
  }
  DAT_ram_010d4a28 = DAT_ram_010d4a28 & 0xf0 | swc_event & 3 | swc_event & 0xc;
  can_transmit(0x18);
  return;
}


/* ---- disassembly ----
ram:000a2e8c  add -0x4,sp
ram:000a2e8e  st.w lp,0x0[sp]
ram:000a2e92  movhi 0x10c,r0,r17
ram:000a2e96  ld.bu 0x240c[r17],r17
ram:000a2e9a  movhi 0x10d,r0,r1
ram:000a2e9e  st.b r17,0x4a29[r1]
ram:000a2ea2  movhi 0x10c,r0,r16
ram:000a2ea6  ld.bu 0x240d[r16],r16
ram:000a2eaa  movhi 0x10d,r0,r1
ram:000a2eae  st.b r16,0x4a2a[r1]
ram:000a2eb2  movhi 0x10c,r0,r1
ram:000a2eb6  tst1 0x4,0x240b[r1]
ram:000a2eba  be 0x000a2ec6
ram:000a2ebc  movhi 0x10d,r0,r1
ram:000a2ec0  set1 0x4,0x4a28[r1]
ram:000a2ec4  br 0x000a2ece
ram:000a2ec6  LAB_ram_000a2ec6: movhi 0x10d,r0,r1
ram:000a2eca  clr1 0x4,0x4a28[r1]
ram:000a2ece  LAB_ram_000a2ece: movhi 0x10c,r0,r15
ram:000a2ed2  ld.b 0x240b[r15],r15
ram:000a2ed6  andi 0x3,r15,r15
ram:000a2eda  movhi 0x10d,r0,r14
ram:000a2ede  ld.b 0x4a28[r14],r14
ram:000a2ee2  movea 0xfc,r0,r18
ram:000a2ee6  and r18,r14
ram:000a2ee8  andi 0x3,r15,r13
ram:000a2eec  or r13,r14
ram:000a2eee  movhi 0x10d,r0,r1
ram:000a2ef2  st.b r14,0x4a28[r1]
ram:000a2ef6  movhi 0x10c,r0,r12
ram:000a2efa  ld.b 0x240b[r12],r12
ram:000a2efe  shl 0x1c,r12
ram:000a2f00  shr 0x1e,r12
ram:000a2f02  movhi 0x10d,r0,r11
ram:000a2f06  ld.b 0x4a28[r11],r11
ram:000a2f0a  movea 0xf3,r0,r18
ram:000a2f0e  and r18,r11
ram:000a2f10  andi 0x3,r12,r10
ram:000a2f14  shl 0x2,r10
ram:000a2f16  or r10,r11
ram:000a2f18  movhi 0x10d,r0,r1
ram:000a2f1c  st.b r11,0x4a28[r1]
ram:000a2f20  movea 0x18,r0,r6
ram:000a2f24  jarl 0x0000b08e,lp
ram:000a2f28  ld.w 0x0[sp],lp
ram:000a2f2c  add 0x4,sp
ram:000a2f2e  jmp [lp]
*/
