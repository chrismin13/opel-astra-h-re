// FUN_ram_0006a182 @ ram:0006a182  (266 bytes)

void FUN_ram_0006a182(void)

{
  int iVar1;
  
  FUN_ram_0003a070(FUN_ram_0006a28c,4);
  FUN_ram_0003a2d8(0x9f,4);
  FUN_ram_0003a2d8(0xa0,4);
  FUN_ram_0003a2d8(0xa1,4);
  FUN_ram_0003a2d8(0xa2,4);
  FUN_ram_0003a2d8(0x95,4);
  DAT_ram_01029d90 = FUN_ram_0002ec72(0xc);
  FUN_ram_000a52b2();
  DAT_ram_01029d98 = 0;
  DAT_ram_01029d8d = 0;
  DAT_ram_01029d8c = 0;
  DAT_ram_01029d8b = 0;
  DAT_ram_01029d94 = 0;
  FUN_ram_000a88c8(FUN_ram_0006bcfc);
  DAT_ram_01029d8a = 1;
  FUN_ram_0006c112(1,0);
  iVar1 = FUN_ram_000a8232();
  if ((iVar1 == 0) || (DAT_ram_03ffa05d != '\0')) {
    FUN_ram_0006bd4a(0,&DAT_ram_03ffa174,0x400);
    FUN_ram_000abd58(&DAT_ram_03ffa154,0,0x20);
    FUN_ram_0006b9ee();
    DAT_ram_03ffa150 = FUN_ram_0006bab8();
  }
  if ((DAT_ram_03ffa048 & 2) != 0) {
    FUN_ram_0006a736(0x362,&DAT_ram_03ffa008,0x3f);
  }
  DAT_ram_01029d8a = 0;
  return;
}


/* ---- disassembly ----
ram:0006a182  add -0x4,sp
ram:0006a184  st.w lp,0x0[sp]
ram:0006a188  mov 0x6a28c,r6
ram:0006a18e  mov 0x4,r7
ram:0006a190  jarl 0x0003a070,lp
ram:0006a194  movea 0x9f,r0,r6
ram:0006a198  mov 0x4,r7
ram:0006a19a  jarl 0x0003a2d8,lp
ram:0006a19e  movea 0xa0,r0,r6
ram:0006a1a2  mov 0x4,r7
ram:0006a1a4  jarl 0x0003a2d8,lp
ram:0006a1a8  movea 0xa1,r0,r6
ram:0006a1ac  mov 0x4,r7
ram:0006a1ae  jarl 0x0003a2d8,lp
ram:0006a1b2  movea 0xa2,r0,r6
ram:0006a1b6  mov 0x4,r7
ram:0006a1b8  jarl 0x0003a2d8,lp
ram:0006a1bc  movea 0x95,r0,r6
ram:0006a1c0  mov 0x4,r7
ram:0006a1c2  jarl 0x0003a2d8,lp
ram:0006a1c6  mov 0xc,r6
ram:0006a1c8  jarl 0x0002ec72,lp
ram:0006a1cc  movhi 0x103,r0,r1
ram:0006a1d0  st.w r10,-0x6270[r1]
ram:0006a1d4  jarl 0x000a52b2,lp
ram:0006a1d8  movhi 0x103,r0,r1
ram:0006a1dc  st.w r0,-0x6268[r1]
ram:0006a1e0  movhi 0x103,r0,r1
ram:0006a1e4  st.b r0,-0x6273[r1]
ram:0006a1e8  movhi 0x103,r0,r1
ram:0006a1ec  st.b r0,-0x6274[r1]
ram:0006a1f0  movhi 0x103,r0,r1
ram:0006a1f4  st.b r0,-0x6275[r1]
ram:0006a1f8  movhi 0x103,r0,r1
ram:0006a1fc  st.w r0,-0x626c[r1]
ram:0006a200  mov 0x6bcfc,r6
ram:0006a206  jarl 0x000a88c8,lp
ram:0006a20a  mov 0x1,r17
ram:0006a20c  movhi 0x103,r0,r1
ram:0006a210  st.b r17,-0x6276[r1]
ram:0006a214  mov 0x1,r6
ram:0006a216  mov 0x0,r7
ram:0006a218  jarl 0x0006c112,lp
ram:0006a21c  jarl 0x000a8232,lp
ram:0006a220  cmp r0,r10
ram:0006a222  be 0x0006a230
ram:0006a224  movhi 0x400,r0,r16
ram:0006a228  ld.bu -0x5fa3[r16],r16
ram:0006a22c  cmp r0,r16
ram:0006a22e  be 0x0006a260
ram:0006a230  LAB_ram_0006a230: mov 0x0,r6
ram:0006a232  mov 0x3ffa174,r7
ram:0006a238  movea 0x400,r0,r8
ram:0006a23c  jarl 0x0006bd4a,lp
ram:0006a240  mov 0x3ffa154,r6
ram:0006a246  mov 0x0,r7
ram:0006a248  movea 0x20,r0,r8
ram:0006a24c  jarl 0x000abd58,lp
ram:0006a250  jarl 0x0006b9ee,lp
ram:0006a254  jarl 0x0006bab8,lp
ram:0006a258  movhi 0x400,r0,r1
ram:0006a25c  st.w r10,-0x5eb0[r1]
ram:0006a260  LAB_ram_0006a260: movhi 0x400,r0,r1
ram:0006a264  tst1 0x1,-0x5fb8[r1]
ram:0006a268  be 0x0006a27c
ram:0006a26a  mov 0x3ffa008,r7
ram:0006a270  movea 0x362,r0,r6
ram:0006a274  movea 0x3f,r0,r8
ram:0006a278  jarl 0x0006a736,lp
ram:0006a27c  LAB_ram_0006a27c: movhi 0x103,r0,r1
ram:0006a280  st.b r0,-0x6276[r1]
ram:0006a284  ld.w 0x0[sp],lp
ram:0006a288  add 0x4,sp
ram:0006a28a  jmp [lp]
*/
