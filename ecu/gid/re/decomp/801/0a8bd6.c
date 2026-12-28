// FUN_ram_000a8bd6 @ ram:000a8bd6  (250 bytes)

void FUN_ram_000a8bd6(void)

{
  byte bVar1;
  
  FUN_ram_000ad284();
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xe7;
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  FUN_ram_000ad29a();
  return;
}


/* ---- disassembly ----
ram:000a8bd6  add -0x4,sp
ram:000a8bd8  st.w lp,0x0[sp]
ram:000a8bdc  jarl 0x000ad284,lp
ram:000a8be0  mov 0x0,r10
ram:000a8be2  LAB_ram_000a8be2: nop
ram:000a8be4  nop
ram:000a8be6  nop
ram:000a8be8  nop
ram:000a8bea  nop
ram:000a8bec  nop
ram:000a8bee  nop
ram:000a8bf0  nop
ram:000a8bf2  nop
ram:000a8bf4  nop
ram:000a8bf6  nop
ram:000a8bf8  nop
ram:000a8bfa  nop
ram:000a8bfc  nop
ram:000a8bfe  nop
ram:000a8c00  nop
ram:000a8c02  nop
ram:000a8c04  nop
ram:000a8c06  nop
ram:000a8c08  nop
ram:000a8c0a  add 0x1,r10
ram:000a8c0c  zxb r10
ram:000a8c0e  mov r10,r17
ram:000a8c10  cmp 0x6,r17
ram:000a8c12  bc 0x000a8be2
ram:000a8c14  clr1 0x3,-0xbdc[r0]
ram:000a8c18  set1 0x4,-0xbdc[r0]
ram:000a8c1c  mov 0x0,r10
ram:000a8c1e  LAB_ram_000a8c1e: nop
ram:000a8c20  nop
ram:000a8c22  nop
ram:000a8c24  nop
ram:000a8c26  nop
ram:000a8c28  nop
ram:000a8c2a  nop
ram:000a8c2c  nop
ram:000a8c2e  nop
ram:000a8c30  nop
ram:000a8c32  nop
ram:000a8c34  nop
ram:000a8c36  nop
ram:000a8c38  nop
ram:000a8c3a  nop
ram:000a8c3c  nop
ram:000a8c3e  nop
ram:000a8c40  nop
ram:000a8c42  nop
ram:000a8c44  nop
ram:000a8c46  add 0x1,r10
ram:000a8c48  zxb r10
ram:000a8c4a  mov r10,r16
ram:000a8c4c  cmp 0x6,r16
ram:000a8c4e  bc 0x000a8c1e
ram:000a8c50  set1 0x3,-0xbdc[r0]
ram:000a8c54  mov 0x0,r10
ram:000a8c56  LAB_ram_000a8c56: nop
ram:000a8c58  nop
ram:000a8c5a  nop
ram:000a8c5c  nop
ram:000a8c5e  nop
ram:000a8c60  nop
ram:000a8c62  nop
ram:000a8c64  nop
ram:000a8c66  nop
ram:000a8c68  nop
ram:000a8c6a  nop
ram:000a8c6c  nop
ram:000a8c6e  nop
ram:000a8c70  nop
ram:000a8c72  nop
ram:000a8c74  nop
ram:000a8c76  nop
ram:000a8c78  nop
ram:000a8c7a  nop
ram:000a8c7c  nop
ram:000a8c7e  add 0x1,r10
ram:000a8c80  zxb r10
ram:000a8c82  mov r10,r15
ram:000a8c84  cmp 0x6,r15
ram:000a8c86  bc 0x000a8c56
ram:000a8c88  clr1 0x4,-0xbdc[r0]
ram:000a8c8c  clr1 0x3,-0xbdc[r0]
ram:000a8c90  mov 0x0,r10
ram:000a8c92  LAB_ram_000a8c92: nop
ram:000a8c94  nop
ram:000a8c96  nop
ram:000a8c98  nop
ram:000a8c9a  nop
ram:000a8c9c  nop
ram:000a8c9e  nop
ram:000a8ca0  nop
ram:000a8ca2  nop
ram:000a8ca4  nop
ram:000a8ca6  nop
ram:000a8ca8  nop
ram:000a8caa  nop
ram:000a8cac  nop
ram:000a8cae  nop
ram:000a8cb0  nop
ram:000a8cb2  nop
ram:000a8cb4  nop
ram:000a8cb6  nop
ram:000a8cb8  nop
ram:000a8cba  add 0x1,r10
ram:000a8cbc  zxb r10
ram:000a8cbe  mov r10,r14
ram:000a8cc0  cmp 0x6,r14
ram:000a8cc2  bc 0x000a8c92
ram:000a8cc4  jarl 0x000ad29a,lp
ram:000a8cc8  ld.w 0x0[sp],lp
ram:000a8ccc  add 0x4,sp
ram:000a8cce  jmp [lp]
*/
