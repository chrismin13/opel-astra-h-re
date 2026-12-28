// FUN_ram_0003c366 @ ram:0003c366  (64 bytes)

void FUN_ram_0003c366(void)

{
  DAT_ram_010084e4 = FUN_ram_0002e9d0(1);
  FUN_ram_00039df2(0x1a,0,0xe);
  FUN_ram_0003a7de(0x1a,100,0xe);
  FUN_ram_0003ca7e(&DAT_ram_010084f4);
  return;
}


/* ---- disassembly ----
ram:0003c366  add -0x4,sp
ram:0003c368  st.w lp,0x0[sp]
ram:0003c36c  mov 0x1,r6
ram:0003c36e  jarl 0x0002e9d0,lp
ram:0003c372  movhi 0x101,r0,r1
ram:0003c376  st.w r10,-0x7b1c[r1]
ram:0003c37a  movea 0x1a,r0,r6
ram:0003c37e  mov 0x0,r7
ram:0003c380  mov 0xe,r8
ram:0003c382  jarl 0x00039df2,lp
ram:0003c386  movea 0x1a,r0,r6
ram:0003c38a  movea 0x64,r0,r7
ram:0003c38e  mov 0xe,r8
ram:0003c390  jarl 0x0003a7de,lp
ram:0003c394  mov 0x10084f4,r6
ram:0003c39a  jarl 0x0003ca7e,lp
ram:0003c39e  ld.w 0x0[sp],lp
ram:0003c3a2  add 0x4,sp
ram:0003c3a4  jmp [lp]
*/
