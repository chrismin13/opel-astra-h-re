// FUN_ram_00042bfe @ ram:00042bfe  (208 bytes)

void FUN_ram_00042bfe(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xb1,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xb2,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x19,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xb3,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xb4,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xcb,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xb5,0,uVar1);
  uVar1 = FUN_ram_00042782();
  FUN_ram_00043894(uVar1);
  FUN_ram_0002ec9e("Os ticks at init: %d",DAT_ram_01045708);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a7de(0x19,0x4b,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a7de(0xb2,1000,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a7de(0xb3,0x14d,uVar1);
  return;
}


/* ---- disassembly ----
ram:00042bfe  add -0x4,sp
ram:00042c00  st.w lp,0x0[sp]
ram:00042c04  jarl 0x000089ea,lp
ram:00042c08  mov r10,r8
ram:00042c0a  movea 0xb1,r0,r6
ram:00042c0e  mov 0x0,r7
ram:00042c10  jarl 0x00039df2,lp
ram:00042c14  jarl 0x000089ea,lp
ram:00042c18  mov r10,r8
ram:00042c1a  movea 0xb2,r0,r6
ram:00042c1e  mov 0x0,r7
ram:00042c20  jarl 0x00039df2,lp
ram:00042c24  jarl 0x000089ea,lp
ram:00042c28  mov r10,r8
ram:00042c2a  movea 0x19,r0,r6
ram:00042c2e  mov 0x0,r7
ram:00042c30  jarl 0x00039df2,lp
ram:00042c34  jarl 0x000089ea,lp
ram:00042c38  mov r10,r8
ram:00042c3a  movea 0xb3,r0,r6
ram:00042c3e  mov 0x0,r7
ram:00042c40  jarl 0x00039df2,lp
ram:00042c44  jarl 0x000089ea,lp
ram:00042c48  mov r10,r8
ram:00042c4a  movea 0xb4,r0,r6
ram:00042c4e  mov 0x0,r7
ram:00042c50  jarl 0x00039df2,lp
ram:00042c54  jarl 0x000089ea,lp
ram:00042c58  mov r10,r8
ram:00042c5a  movea 0xcb,r0,r6
ram:00042c5e  mov 0x0,r7
ram:00042c60  jarl 0x00039df2,lp
ram:00042c64  jarl 0x000089ea,lp
ram:00042c68  mov r10,r8
ram:00042c6a  movea 0xb5,r0,r6
ram:00042c6e  mov 0x0,r7
ram:00042c70  jarl 0x00039df2,lp
ram:00042c74  jarl 0x00042782,lp
ram:00042c78  mov r10,r6
ram:00042c7a  jarl 0x00043894,lp
ram:00042c7e  movhi 0x104,r0,r7
ram:00042c82  ld.w 0x5708[r7],r7
ram:00042c86  mov 0xcc19c,r6
ram:00042c8c  jarl 0x0002ec9e,lp
ram:00042c90  jarl 0x000089ea,lp
ram:00042c94  mov r10,r8
ram:00042c96  movea 0x19,r0,r6
ram:00042c9a  movea 0x4b,r0,r7
ram:00042c9e  jarl 0x0003a7de,lp
ram:00042ca2  jarl 0x000089ea,lp
ram:00042ca6  mov r10,r8
ram:00042ca8  movea 0xb2,r0,r6
ram:00042cac  movea 0x3e8,r0,r7
ram:00042cb0  jarl 0x0003a7de,lp
ram:00042cb4  jarl 0x000089ea,lp
ram:00042cb8  mov r10,r8
ram:00042cba  movea 0xb3,r0,r6
ram:00042cbe  movea 0x14d,r0,r7
ram:00042cc2  jarl 0x0003a7de,lp
ram:00042cc6  ld.w 0x0[sp],lp
ram:00042cca  add 0x4,sp
ram:00042ccc  jmp [lp]
*/
