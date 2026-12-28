// nm_on_sent @ ram:00012fc0  (48 bytes)

/* Own token is out, or must be repeated */

void nm_on_sent(void)

{
  if (DAT_ram_010d5563 == '\0') {
    DAT_ram_010838fd = DAT_ram_010838fd | 8;
  }
  else {
    DAT_ram_010838fd = DAT_ram_010838fd & 0xf7;
  }
  DAT_ram_010d5563 = 0;
  DAT_ram_010838e4 = DAT_ram_010838e4 & 0xf7;
  return;
}


/* ---- disassembly ----
ram:00012fc0  movhi 0x10d,r0,r17
ram:00012fc4  ld.bu 0x5563[r17],r17
ram:00012fc8  cmp r0,r17
ram:00012fca  be 0x00012fd6
ram:00012fcc  movhi 0x108,r0,r1
ram:00012fd0  clr1 0x3,0x38fd[r1]
ram:00012fd4  br 0x00012fde
ram:00012fd6  LAB_ram_00012fd6: movhi 0x108,r0,r1
ram:00012fda  set1 0x3,0x38fd[r1]
ram:00012fde  LAB_ram_00012fde: movhi 0x10d,r0,r1
ram:00012fe2  st.b r0,0x5563[r1]
ram:00012fe6  movhi 0x108,r0,r1
ram:00012fea  clr1 0x3,0x38e4[r1]
ram:00012fee  jmp [lp]
*/
