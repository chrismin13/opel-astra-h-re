// FUN_ram_00040e1a @ ram:00040e1a  (30 bytes)

void FUN_ram_00040e1a(void)

{
  if ((DAT_ram_0104570c & 0x40) == 0) {
    FUN_ram_0000afe6(8);
  }
  return;
}


/* ---- disassembly ----
ram:00040e1a  add -0x4,sp
ram:00040e1c  st.w lp,0x0[sp]
ram:00040e20  movhi 0x104,r0,r1
ram:00040e24  tst1 0x6,0x570c[r1]
ram:00040e28  bne 0x00040e30
ram:00040e2a  mov 0x8,r6
ram:00040e2c  jarl 0x0000afe6,lp
ram:00040e30  LAB_ram_00040e30: ld.w 0x0[sp],lp
ram:00040e34  add 0x4,sp
ram:00040e36  jmp [lp]
*/
