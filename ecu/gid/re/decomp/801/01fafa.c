// FUN_ram_0001fafa @ ram:0001fafa  (68 bytes)

void FUN_ram_0001fafa(void)

{
  if (*(char *)(DAT_ram_01003334 + 0xd) == '\0') {
    DAT_ram_0100332c = 0;
  }
  else {
    DAT_ram_01003330 = 0;
  }
  FUN_ram_00022a32(DAT_ram_01003334);
  DAT_ram_01003334 = 0;
  return;
}


/* ---- disassembly ----
ram:0001fafa  add -0x4,sp
ram:0001fafc  st.w lp,0x0[sp]
ram:0001fb00  movhi 0x100,r0,r17
ram:0001fb04  ld.w 0x3334[r17],r17
ram:0001fb08  ld.bu 0xd[r17],r16
ram:0001fb0c  cmp r0,r16
ram:0001fb0e  be 0x0001fb1a
ram:0001fb10  movhi 0x100,r0,r1
ram:0001fb14  st.w r0,0x3330[r1]
ram:0001fb18  br 0x0001fb22
ram:0001fb1a  LAB_ram_0001fb1a: movhi 0x100,r0,r1
ram:0001fb1e  st.w r0,0x332c[r1]
ram:0001fb22  LAB_ram_0001fb22: movhi 0x100,r0,r6
ram:0001fb26  ld.w 0x3334[r6],r6
ram:0001fb2a  jarl 0x00022a32,lp
ram:0001fb2e  movhi 0x100,r0,r1
ram:0001fb32  st.w r0,0x3334[r1]
ram:0001fb36  ld.w 0x0[sp],lp
ram:0001fb3a  add 0x4,sp
ram:0001fb3c  jmp [lp]
*/
