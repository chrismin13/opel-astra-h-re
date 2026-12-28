// FUN_ram_0006a1bc @ ram:0006a1bc  (266 bytes)

void FUN_ram_0006a1bc(void)

{
  int iVar1;
  
  FUN_ram_00039dda(FUN_ram_0006a2c6,4);
  FUN_ram_0003a042(0x9f,4);
  FUN_ram_0003a042(0xa0,4);
  FUN_ram_0003a042(0xa1,4);
  FUN_ram_0003a042(0xa2,4);
  FUN_ram_0003a042(0x95,4);
  DAT_ram_01029ebc = FUN_ram_0002e9d0(0xc);
  FUN_ram_000a612a();
  DAT_ram_01029ec4 = 0;
  DAT_ram_01029eb9 = 0;
  DAT_ram_01029eb8 = 0;
  DAT_ram_01029eb7 = 0;
  DAT_ram_01029ec0 = 0;
  FUN_ram_000a9740(FUN_ram_0006bda2);
  DAT_ram_01029eb6 = 1;
  FUN_ram_0006c1b8(1,0);
  iVar1 = FUN_ram_000a90aa();
  if ((iVar1 == 0) || (DAT_ram_03ffa05d != '\0')) {
    FUN_ram_0006bdf0(0,&DAT_ram_03ffa174,0x400);
    FUN_ram_000acc18(&DAT_ram_03ffa154,0,0x20);
    FUN_ram_0006ba94();
    DAT_ram_03ffa150 = FUN_ram_0006bb5e();
  }
  if ((DAT_ram_03ffa048 & 2) != 0) {
    FUN_ram_0006a756(0x362,&DAT_ram_03ffa008,0x3f);
  }
  DAT_ram_01029eb6 = 0;
  return;
}


/* ---- disassembly ----
ram:0006a1bc  add -0x4,sp
ram:0006a1be  st.w lp,0x0[sp]
ram:0006a1c2  mov 0x6a2c6,r6
ram:0006a1c8  mov 0x4,r7
ram:0006a1ca  jarl 0x00039dda,lp
ram:0006a1ce  movea 0x9f,r0,r6
ram:0006a1d2  mov 0x4,r7
ram:0006a1d4  jarl 0x0003a042,lp
ram:0006a1d8  movea 0xa0,r0,r6
ram:0006a1dc  mov 0x4,r7
ram:0006a1de  jarl 0x0003a042,lp
ram:0006a1e2  movea 0xa1,r0,r6
ram:0006a1e6  mov 0x4,r7
ram:0006a1e8  jarl 0x0003a042,lp
ram:0006a1ec  movea 0xa2,r0,r6
ram:0006a1f0  mov 0x4,r7
ram:0006a1f2  jarl 0x0003a042,lp
ram:0006a1f6  movea 0x95,r0,r6
ram:0006a1fa  mov 0x4,r7
ram:0006a1fc  jarl 0x0003a042,lp
ram:0006a200  mov 0xc,r6
ram:0006a202  jarl 0x0002e9d0,lp
ram:0006a206  movhi 0x103,r0,r1
ram:0006a20a  st.w r10,-0x6144[r1]
ram:0006a20e  jarl 0x000a612a,lp
ram:0006a212  movhi 0x103,r0,r1
ram:0006a216  st.w r0,-0x613c[r1]
ram:0006a21a  movhi 0x103,r0,r1
ram:0006a21e  st.b r0,-0x6147[r1]
ram:0006a222  movhi 0x103,r0,r1
ram:0006a226  st.b r0,-0x6148[r1]
ram:0006a22a  movhi 0x103,r0,r1
ram:0006a22e  st.b r0,-0x6149[r1]
ram:0006a232  movhi 0x103,r0,r1
ram:0006a236  st.w r0,-0x6140[r1]
ram:0006a23a  mov 0x6bda2,r6
ram:0006a240  jarl 0x000a9740,lp
ram:0006a244  mov 0x1,r17
ram:0006a246  movhi 0x103,r0,r1
ram:0006a24a  st.b r17,-0x614a[r1]
ram:0006a24e  mov 0x1,r6
ram:0006a250  mov 0x0,r7
ram:0006a252  jarl 0x0006c1b8,lp
ram:0006a256  jarl 0x000a90aa,lp
ram:0006a25a  cmp r0,r10
ram:0006a25c  be 0x0006a26a
ram:0006a25e  movhi 0x400,r0,r16
ram:0006a262  ld.bu -0x5fa3[r16],r16
ram:0006a266  cmp r0,r16
ram:0006a268  be 0x0006a29a
ram:0006a26a  LAB_ram_0006a26a: mov 0x0,r6
ram:0006a26c  mov 0x3ffa174,r7
ram:0006a272  movea 0x400,r0,r8
ram:0006a276  jarl 0x0006bdf0,lp
ram:0006a27a  mov 0x3ffa154,r6
ram:0006a280  mov 0x0,r7
ram:0006a282  movea 0x20,r0,r8
ram:0006a286  jarl 0x000acc18,lp
ram:0006a28a  jarl 0x0006ba94,lp
ram:0006a28e  jarl 0x0006bb5e,lp
ram:0006a292  movhi 0x400,r0,r1
ram:0006a296  st.w r10,-0x5eb0[r1]
ram:0006a29a  LAB_ram_0006a29a: movhi 0x400,r0,r1
ram:0006a29e  tst1 0x1,-0x5fb8[r1]
ram:0006a2a2  be 0x0006a2b6
ram:0006a2a4  mov 0x3ffa008,r7
ram:0006a2aa  movea 0x362,r0,r6
ram:0006a2ae  movea 0x3f,r0,r8
ram:0006a2b2  jarl 0x0006a756,lp
ram:0006a2b6  LAB_ram_0006a2b6: movhi 0x103,r0,r1
ram:0006a2ba  st.b r0,-0x614a[r1]
ram:0006a2be  ld.w 0x0[sp],lp
ram:0006a2c2  add 0x4,sp
ram:0006a2c4  jmp [lp]
*/
