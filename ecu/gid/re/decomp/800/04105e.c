// FUN_ram_0004105e @ ram:0004105e  (30 bytes)

void FUN_ram_0004105e(void)

{
  if ((DAT_ram_01044de4 & 0x40) == 0) {
    FUN_ram_0000afe6(8);
  }
  return;
}


/* ---- disassembly ----
ram:0004105e  add -0x4,sp
ram:00041060  st.w lp,0x0[sp]
ram:00041064  movhi 0x104,r0,r1
ram:00041068  tst1 0x6,0x4de4[r1]
ram:0004106c  bne 0x00041074
ram:0004106e  mov 0x8,r6
ram:00041070  jarl 0x0000afe6,lp
ram:00041074  LAB_ram_00041074: ld.w 0x0[sp],lp
ram:00041078  add 0x4,sp
ram:0004107a  jmp [lp]
*/
