// FUN_ram_0006e638 @ ram:0006e638  (302 bytes)

void FUN_ram_0006e638(void)

{
  FUN_ram_00039dda(FUN_ram_0006e58c,0xf);
  FUN_ram_0003a074(0x74,FUN_ram_0006e466);
  FUN_ram_0003a074(0x75,FUN_ram_0006e466);
  FUN_ram_0003a074(0x76,FUN_ram_0006e466);
  FUN_ram_0003a074(0x77,FUN_ram_0006e466);
  FUN_ram_0003a074(0x79,FUN_ram_0006e466);
  FUN_ram_0003a074(0x7a,FUN_ram_0006e466);
  FUN_ram_0003a074(0x7b,FUN_ram_0006e466);
  FUN_ram_0003a074(0x5f,FUN_ram_0006e466);
  FUN_ram_0003a074(0x78,FUN_ram_0006e466);
  FUN_ram_0003a042(0x7c,0xf);
  FUN_ram_0003a042(0x7d,0xf);
  FUN_ram_0003a042(0x7e,0xf);
  FUN_ram_0003a042(0x7f,0xf);
  FUN_ram_0003a042(0x80,0xf);
  FUN_ram_0003a042(0x81,0xf);
  FUN_ram_0006f7cc();
  DAT_ram_01029ee6 = 0x3810;
  DAT_ram_01029ee8 = 0x400;
  DAT_ram_01029eea = 0x80;
  DAT_ram_01029eec = 0x32e;
  DAT_ram_01029eee = 0x4000;
  DAT_ram_01029ef0 = 0x40;
  DAT_ram_01029edc = FUN_ram_0002e9d0(0);
  return;
}


/* ---- disassembly ----
ram:0006e638  add -0x4,sp
ram:0006e63a  st.w lp,0x0[sp]
ram:0006e63e  mov 0x6e58c,r6
ram:0006e644  mov 0xf,r7
ram:0006e646  jarl 0x00039dda,lp
ram:0006e64a  mov 0x6e466,r7
ram:0006e650  movea 0x74,r0,r6
ram:0006e654  jarl 0x0003a074,lp
ram:0006e658  mov 0x6e466,r7
ram:0006e65e  movea 0x75,r0,r6
ram:0006e662  jarl 0x0003a074,lp
ram:0006e666  mov 0x6e466,r7
ram:0006e66c  movea 0x76,r0,r6
ram:0006e670  jarl 0x0003a074,lp
ram:0006e674  mov 0x6e466,r7
ram:0006e67a  movea 0x77,r0,r6
ram:0006e67e  jarl 0x0003a074,lp
ram:0006e682  mov 0x6e466,r7
ram:0006e688  movea 0x79,r0,r6
ram:0006e68c  jarl 0x0003a074,lp
ram:0006e690  mov 0x6e466,r7
ram:0006e696  movea 0x7a,r0,r6
ram:0006e69a  jarl 0x0003a074,lp
ram:0006e69e  mov 0x6e466,r7
ram:0006e6a4  movea 0x7b,r0,r6
ram:0006e6a8  jarl 0x0003a074,lp
ram:0006e6ac  mov 0x6e466,r7
ram:0006e6b2  movea 0x5f,r0,r6
ram:0006e6b6  jarl 0x0003a074,lp
ram:0006e6ba  mov 0x6e466,r7
ram:0006e6c0  movea 0x78,r0,r6
ram:0006e6c4  jarl 0x0003a074,lp
ram:0006e6c8  movea 0x7c,r0,r6
ram:0006e6cc  mov 0xf,r7
ram:0006e6ce  jarl 0x0003a042,lp
ram:0006e6d2  movea 0x7d,r0,r6
ram:0006e6d6  mov 0xf,r7
ram:0006e6d8  jarl 0x0003a042,lp
ram:0006e6dc  movea 0x7e,r0,r6
ram:0006e6e0  mov 0xf,r7
ram:0006e6e2  jarl 0x0003a042,lp
ram:0006e6e6  movea 0x7f,r0,r6
ram:0006e6ea  mov 0xf,r7
ram:0006e6ec  jarl 0x0003a042,lp
ram:0006e6f0  movea 0x80,r0,r6
ram:0006e6f4  mov 0xf,r7
ram:0006e6f6  jarl 0x0003a042,lp
ram:0006e6fa  movea 0x81,r0,r6
ram:0006e6fe  mov 0xf,r7
ram:0006e700  jarl 0x0003a042,lp
ram:0006e704  jarl 0x0006f7cc,lp
ram:0006e708  movea 0x3810,r0,r17
ram:0006e70c  movhi 0x103,r0,r1
ram:0006e710  st.h r17,-0x611a[r1]
ram:0006e714  movea 0x400,r0,r16
ram:0006e718  movhi 0x103,r0,r1
ram:0006e71c  st.h r16,-0x6118[r1]
ram:0006e720  movea 0x80,r0,r15
ram:0006e724  movhi 0x103,r0,r1
ram:0006e728  st.h r15,-0x6116[r1]
ram:0006e72c  movea 0x32e,r0,r14
ram:0006e730  movhi 0x103,r0,r1
ram:0006e734  st.h r14,-0x6114[r1]
ram:0006e738  movea 0x4000,r0,r13
ram:0006e73c  movhi 0x103,r0,r1
ram:0006e740  st.h r13,-0x6112[r1]
ram:0006e744  movea 0x40,r0,r12
ram:0006e748  movhi 0x103,r0,r1
ram:0006e74c  st.h r12,-0x6110[r1]
ram:0006e750  mov 0x0,r6
ram:0006e752  jarl 0x0002e9d0,lp
ram:0006e756  movhi 0x103,r0,r1
ram:0006e75a  st.w r10,-0x6124[r1]
ram:0006e75e  ld.w 0x0[sp],lp
ram:0006e762  add 0x4,sp
ram:0006e764  jmp [lp]
*/
