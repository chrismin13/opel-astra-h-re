// FUN_ram_0006cc2a @ ram:0006cc2a  (92 bytes)

void FUN_ram_0006cc2a(void)

{
  FUN_ram_00039dda(FUN_ram_0006c91c,2);
  FUN_ram_0003a042(0xec,2);
  FUN_ram_0003a042(0xf2,2);
  FUN_ram_0003a042(0x117,2);
  FUN_ram_0003a042(0xf3,2);
  FUN_ram_0003a042(0x8e,2);
  DAT_ram_01045e24 = FUN_ram_0002e9d0(0x13);
  return;
}


/* ---- disassembly ----
ram:0006cc2a  add -0x4,sp
ram:0006cc2c  st.w lp,0x0[sp]
ram:0006cc30  mov 0x6c91c,r6
ram:0006cc36  mov 0x2,r7
ram:0006cc38  jarl 0x00039dda,lp
ram:0006cc3c  movea 0xec,r0,r6
ram:0006cc40  mov 0x2,r7
ram:0006cc42  jarl 0x0003a042,lp
ram:0006cc46  movea 0xf2,r0,r6
ram:0006cc4a  mov 0x2,r7
ram:0006cc4c  jarl 0x0003a042,lp
ram:0006cc50  movea 0x117,r0,r6
ram:0006cc54  mov 0x2,r7
ram:0006cc56  jarl 0x0003a042,lp
ram:0006cc5a  movea 0xf3,r0,r6
ram:0006cc5e  mov 0x2,r7
ram:0006cc60  jarl 0x0003a042,lp
ram:0006cc64  movea 0x8e,r0,r6
ram:0006cc68  mov 0x2,r7
ram:0006cc6a  jarl 0x0003a042,lp
ram:0006cc6e  movea 0x13,r0,r6
ram:0006cc72  jarl 0x0002e9d0,lp
ram:0006cc76  movhi 0x104,r0,r1
ram:0006cc7a  st.w r10,0x5e24[r1]
ram:0006cc7e  ld.w 0x0[sp],lp
ram:0006cc82  add 0x4,sp
ram:0006cc84  jmp [lp]
*/
