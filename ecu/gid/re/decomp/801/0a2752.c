// FUN_ram_000a2752 @ ram:000a2752  (146 bytes)

void FUN_ram_000a2752(void)

{
  FUN_ram_00039dda(FUN_ram_000a2a46,0xd);
  FUN_ram_0003a042(0x23,0xd);
  FUN_ram_0003a042(0x24,0xd);
  FUN_ram_0003a042(0x25,0xd);
  FUN_ram_0003a042(0x2b,0xd);
  FUN_ram_0003a042(0x2d,0xd);
  FUN_ram_0003a042(0x29,0xd);
  FUN_ram_0003a042(0x70,0xd);
  FUN_ram_0003a042(0x72,0xd);
  FUN_ram_0003a042(0x2f,0xd);
  FUN_ram_0003a042(0x34,0xd);
  FUN_ram_0003a042(0x30,0xd);
  FUN_ram_0003a042(0x98,0xd);
  return;
}


/* ---- disassembly ----
ram:000a2752  add -0x4,sp
ram:000a2754  st.w lp,0x0[sp]
ram:000a2758  mov 0xa2a46,r6
ram:000a275e  mov 0xd,r7
ram:000a2760  jarl 0x00039dda,lp
ram:000a2764  movea 0x23,r0,r6
ram:000a2768  mov 0xd,r7
ram:000a276a  jarl 0x0003a042,lp
ram:000a276e  movea 0x24,r0,r6
ram:000a2772  mov 0xd,r7
ram:000a2774  jarl 0x0003a042,lp
ram:000a2778  movea 0x25,r0,r6
ram:000a277c  mov 0xd,r7
ram:000a277e  jarl 0x0003a042,lp
ram:000a2782  movea 0x2b,r0,r6
ram:000a2786  mov 0xd,r7
ram:000a2788  jarl 0x0003a042,lp
ram:000a278c  movea 0x2d,r0,r6
ram:000a2790  mov 0xd,r7
ram:000a2792  jarl 0x0003a042,lp
ram:000a2796  movea 0x29,r0,r6
ram:000a279a  mov 0xd,r7
ram:000a279c  jarl 0x0003a042,lp
ram:000a27a0  movea 0x70,r0,r6
ram:000a27a4  mov 0xd,r7
ram:000a27a6  jarl 0x0003a042,lp
ram:000a27aa  movea 0x72,r0,r6
ram:000a27ae  mov 0xd,r7
ram:000a27b0  jarl 0x0003a042,lp
ram:000a27b4  movea 0x2f,r0,r6
ram:000a27b8  mov 0xd,r7
ram:000a27ba  jarl 0x0003a042,lp
ram:000a27be  movea 0x34,r0,r6
ram:000a27c2  mov 0xd,r7
ram:000a27c4  jarl 0x0003a042,lp
ram:000a27c8  movea 0x30,r0,r6
ram:000a27cc  mov 0xd,r7
ram:000a27ce  jarl 0x0003a042,lp
ram:000a27d2  movea 0x98,r0,r6
ram:000a27d6  mov 0xd,r7
ram:000a27d8  jarl 0x0003a042,lp
ram:000a27dc  ld.w 0x0[sp],lp
ram:000a27e0  add 0x4,sp
ram:000a27e2  jmp [lp]
*/
