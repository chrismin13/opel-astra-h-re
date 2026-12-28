// FUN_ram_00042e00 @ ram:00042e00  (300 bytes)

void FUN_ram_00042e00(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xb1,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xb2,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xb3,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xb4,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xcb,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xb5,0,uVar1);
  uVar1 = FUN_ram_00042984();
  FUN_ram_000439e4(uVar1);
  uVar1 = FUN_ram_00042984();
  FUN_ram_00044dbc(uVar1);
  DAT_ram_010089c5 = 0;
  DAT_ram_010089c6 = 0;
  iVar2 = FUN_ram_00042984();
  FUN_ram_0002ef40("Initial Board temp: %d\n",(int)*(short *)(iVar2 + 300));
  iVar2 = FUN_ram_00042984();
  FUN_ram_0002ef40("Initial LED temp: %d\n",(int)*(short *)(iVar2 + 0x130));
  iVar2 = FUN_ram_00042984();
  FUN_ram_0002ef40("Initial LCD Master temp: %d\n",(int)*(short *)(iVar2 + 0x128));
  iVar2 = FUN_ram_00042984();
  FUN_ram_0002ef40("Initial LCD Slave temp: %d\n",(int)*(short *)(iVar2 + 0x12a));
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003aa74(0xb2,1000,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003aa74(0xb3,0x14d,uVar1);
  iVar2 = FUN_ram_00042984();
  FUN_ram_00047974(iVar2 + 10,1);
  return;
}


/* ---- disassembly ----
ram:00042e00  add -0x4,sp
ram:00042e02  st.w lp,0x0[sp]
ram:00042e06  jarl 0x000089ea,lp
ram:00042e0a  mov r10,r8
ram:00042e0c  movea 0xb1,r0,r6
ram:00042e10  mov 0x0,r7
ram:00042e12  jarl 0x0003a088,lp
ram:00042e16  jarl 0x000089ea,lp
ram:00042e1a  mov r10,r8
ram:00042e1c  movea 0xb2,r0,r6
ram:00042e20  mov 0x0,r7
ram:00042e22  jarl 0x0003a088,lp
ram:00042e26  jarl 0x000089ea,lp
ram:00042e2a  mov r10,r8
ram:00042e2c  movea 0xb3,r0,r6
ram:00042e30  mov 0x0,r7
ram:00042e32  jarl 0x0003a088,lp
ram:00042e36  jarl 0x000089ea,lp
ram:00042e3a  mov r10,r8
ram:00042e3c  movea 0xb4,r0,r6
ram:00042e40  mov 0x0,r7
ram:00042e42  jarl 0x0003a088,lp
ram:00042e46  jarl 0x000089ea,lp
ram:00042e4a  mov r10,r8
ram:00042e4c  movea 0xcb,r0,r6
ram:00042e50  mov 0x0,r7
ram:00042e52  jarl 0x0003a088,lp
ram:00042e56  jarl 0x000089ea,lp
ram:00042e5a  mov r10,r8
ram:00042e5c  movea 0xb5,r0,r6
ram:00042e60  mov 0x0,r7
ram:00042e62  jarl 0x0003a088,lp
ram:00042e66  jarl 0x00042984,lp
ram:00042e6a  mov r10,r6
ram:00042e6c  jarl 0x000439e4,lp
ram:00042e70  jarl 0x00042984,lp
ram:00042e74  mov r10,r6
ram:00042e76  jarl 0x00044dbc,lp
ram:00042e7a  movhi 0x101,r0,r1
ram:00042e7e  st.b r0,-0x763b[r1]
ram:00042e82  movhi 0x101,r0,r1
ram:00042e86  st.b r0,-0x763a[r1]
ram:00042e8a  jarl 0x00042984,lp
ram:00042e8e  movea 0x128,r10,r16
ram:00042e92  addi 0x4,r16,r17
ram:00042e96  ld.h 0x0[r17],r10
ram:00042e9a  mov r10,r7
ram:00042e9c  mov 0xcb330,r6
ram:00042ea2  jarl 0x0002ef40,lp
ram:00042ea6  jarl 0x00042984,lp
ram:00042eaa  movea 0x128,r10,r14
ram:00042eae  addi 0x8,r14,r15
ram:00042eb2  ld.h 0x0[r15],r10
ram:00042eb6  mov r10,r7
ram:00042eb8  mov 0xcb364,r6
ram:00042ebe  jarl 0x0002ef40,lp
ram:00042ec2  jarl 0x00042984,lp
ram:00042ec6  ld.h 0x128[r10],r10
ram:00042eca  mov r10,r7
ram:00042ecc  mov 0xcb37c,r6
ram:00042ed2  jarl 0x0002ef40,lp
ram:00042ed6  jarl 0x00042984,lp
ram:00042eda  movea 0x128,r10,r12
ram:00042ede  addi 0x2,r12,r13
ram:00042ee2  ld.h 0x0[r13],r10
ram:00042ee6  mov r10,r7
ram:00042ee8  mov 0xcb348,r6
ram:00042eee  jarl 0x0002ef40,lp
ram:00042ef2  jarl 0x000089ea,lp
ram:00042ef6  mov r10,r8
ram:00042ef8  movea 0xb2,r0,r6
ram:00042efc  movea 0x3e8,r0,r7
ram:00042f00  jarl 0x0003aa74,lp
ram:00042f04  jarl 0x000089ea,lp
ram:00042f08  mov r10,r8
ram:00042f0a  movea 0xb3,r0,r6
ram:00042f0e  movea 0x14d,r0,r7
ram:00042f12  jarl 0x0003aa74,lp
ram:00042f16  jarl 0x00042984,lp
ram:00042f1a  movea 0xa,r10,r6
ram:00042f1e  mov 0x1,r7
ram:00042f20  jarl 0x00047974,lp
ram:00042f24  ld.w 0x0[sp],lp
ram:00042f28  add 0x4,sp
ram:00042f2a  jmp [lp]
*/
