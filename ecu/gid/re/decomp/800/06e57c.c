// FUN_ram_0006e57c @ ram:0006e57c  (302 bytes)

void FUN_ram_0006e57c(void)

{
  FUN_ram_0003a070(FUN_ram_0006e4d0,0xf);
  FUN_ram_0003a30a(0x74,FUN_ram_0006e3aa);
  FUN_ram_0003a30a(0x75,FUN_ram_0006e3aa);
  FUN_ram_0003a30a(0x76,FUN_ram_0006e3aa);
  FUN_ram_0003a30a(0x77,FUN_ram_0006e3aa);
  FUN_ram_0003a30a(0x79,FUN_ram_0006e3aa);
  FUN_ram_0003a30a(0x7a,FUN_ram_0006e3aa);
  FUN_ram_0003a30a(0x7b,FUN_ram_0006e3aa);
  FUN_ram_0003a30a(0x5f,FUN_ram_0006e3aa);
  FUN_ram_0003a30a(0x78,FUN_ram_0006e3aa);
  FUN_ram_0003a2d8(0x7c,0xf);
  FUN_ram_0003a2d8(0x7d,0xf);
  FUN_ram_0003a2d8(0x7e,0xf);
  FUN_ram_0003a2d8(0x7f,0xf);
  FUN_ram_0003a2d8(0x80,0xf);
  FUN_ram_0003a2d8(0x81,0xf);
  FUN_ram_0006f710();
  DAT_ram_01029dba = 0x3810;
  DAT_ram_01029dbc = 0x400;
  DAT_ram_01029dbe = 0x80;
  DAT_ram_01029dc0 = 0x32e;
  DAT_ram_01029dc2 = 0x4000;
  DAT_ram_01029dc4 = 0x40;
  DAT_ram_01029db0 = FUN_ram_0002ec72(0);
  return;
}


/* ---- disassembly ----
ram:0006e57c  add -0x4,sp
ram:0006e57e  st.w lp,0x0[sp]
ram:0006e582  mov 0x6e4d0,r6
ram:0006e588  mov 0xf,r7
ram:0006e58a  jarl 0x0003a070,lp
ram:0006e58e  mov 0x6e3aa,r7
ram:0006e594  movea 0x74,r0,r6
ram:0006e598  jarl 0x0003a30a,lp
ram:0006e59c  mov 0x6e3aa,r7
ram:0006e5a2  movea 0x75,r0,r6
ram:0006e5a6  jarl 0x0003a30a,lp
ram:0006e5aa  mov 0x6e3aa,r7
ram:0006e5b0  movea 0x76,r0,r6
ram:0006e5b4  jarl 0x0003a30a,lp
ram:0006e5b8  mov 0x6e3aa,r7
ram:0006e5be  movea 0x77,r0,r6
ram:0006e5c2  jarl 0x0003a30a,lp
ram:0006e5c6  mov 0x6e3aa,r7
ram:0006e5cc  movea 0x79,r0,r6
ram:0006e5d0  jarl 0x0003a30a,lp
ram:0006e5d4  mov 0x6e3aa,r7
ram:0006e5da  movea 0x7a,r0,r6
ram:0006e5de  jarl 0x0003a30a,lp
ram:0006e5e2  mov 0x6e3aa,r7
ram:0006e5e8  movea 0x7b,r0,r6
ram:0006e5ec  jarl 0x0003a30a,lp
ram:0006e5f0  mov 0x6e3aa,r7
ram:0006e5f6  movea 0x5f,r0,r6
ram:0006e5fa  jarl 0x0003a30a,lp
ram:0006e5fe  mov 0x6e3aa,r7
ram:0006e604  movea 0x78,r0,r6
ram:0006e608  jarl 0x0003a30a,lp
ram:0006e60c  movea 0x7c,r0,r6
ram:0006e610  mov 0xf,r7
ram:0006e612  jarl 0x0003a2d8,lp
ram:0006e616  movea 0x7d,r0,r6
ram:0006e61a  mov 0xf,r7
ram:0006e61c  jarl 0x0003a2d8,lp
ram:0006e620  movea 0x7e,r0,r6
ram:0006e624  mov 0xf,r7
ram:0006e626  jarl 0x0003a2d8,lp
ram:0006e62a  movea 0x7f,r0,r6
ram:0006e62e  mov 0xf,r7
ram:0006e630  jarl 0x0003a2d8,lp
ram:0006e634  movea 0x80,r0,r6
ram:0006e638  mov 0xf,r7
ram:0006e63a  jarl 0x0003a2d8,lp
ram:0006e63e  movea 0x81,r0,r6
ram:0006e642  mov 0xf,r7
ram:0006e644  jarl 0x0003a2d8,lp
ram:0006e648  jarl 0x0006f710,lp
ram:0006e64c  movea 0x3810,r0,r17
ram:0006e650  movhi 0x103,r0,r1
ram:0006e654  st.h r17,-0x6246[r1]
ram:0006e658  movea 0x400,r0,r16
ram:0006e65c  movhi 0x103,r0,r1
ram:0006e660  st.h r16,-0x6244[r1]
ram:0006e664  movea 0x80,r0,r15
ram:0006e668  movhi 0x103,r0,r1
ram:0006e66c  st.h r15,-0x6242[r1]
ram:0006e670  movea 0x32e,r0,r14
ram:0006e674  movhi 0x103,r0,r1
ram:0006e678  st.h r14,-0x6240[r1]
ram:0006e67c  movea 0x4000,r0,r13
ram:0006e680  movhi 0x103,r0,r1
ram:0006e684  st.h r13,-0x623e[r1]
ram:0006e688  movea 0x40,r0,r12
ram:0006e68c  movhi 0x103,r0,r1
ram:0006e690  st.h r12,-0x623c[r1]
ram:0006e694  mov 0x0,r6
ram:0006e696  jarl 0x0002ec72,lp
ram:0006e69a  movhi 0x103,r0,r1
ram:0006e69e  st.w r10,-0x6250[r1]
ram:0006e6a2  ld.w 0x0[sp],lp
ram:0006e6a6  add 0x4,sp
ram:0006e6a8  jmp [lp]
*/
