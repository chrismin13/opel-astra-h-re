// FUN_ram_000a7c68 @ ram:000a7c68  (246 bytes)

void FUN_ram_000a7c68(void)

{
  byte bVar1;
  
  FUN_ram_000ac3c4();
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
  FUN_ram_000ac3da();
  return;
}


/* ---- disassembly ----
ram:000a7c68  add -0x4,sp
ram:000a7c6a  st.w lp,0x0[sp]
ram:000a7c6e  jarl 0x000ac3c4,lp
ram:000a7c72  mov 0x0,r10
ram:000a7c74  LAB_ram_000a7c74: nop
ram:000a7c76  nop
ram:000a7c78  nop
ram:000a7c7a  nop
ram:000a7c7c  nop
ram:000a7c7e  nop
ram:000a7c80  nop
ram:000a7c82  nop
ram:000a7c84  nop
ram:000a7c86  nop
ram:000a7c88  nop
ram:000a7c8a  nop
ram:000a7c8c  nop
ram:000a7c8e  nop
ram:000a7c90  nop
ram:000a7c92  nop
ram:000a7c94  nop
ram:000a7c96  nop
ram:000a7c98  nop
ram:000a7c9a  nop
ram:000a7c9c  add 0x1,r10
ram:000a7c9e  zxb r10
ram:000a7ca0  mov r10,r17
ram:000a7ca2  cmp 0x6,r17
ram:000a7ca4  bc 0x000a7c74
ram:000a7ca6  set1 0x3,-0xbdc[r0]
ram:000a7caa  set1 0x4,-0xbdc[r0]
ram:000a7cae  mov 0x0,r10
ram:000a7cb0  LAB_ram_000a7cb0: nop
ram:000a7cb2  nop
ram:000a7cb4  nop
ram:000a7cb6  nop
ram:000a7cb8  nop
ram:000a7cba  nop
ram:000a7cbc  nop
ram:000a7cbe  nop
ram:000a7cc0  nop
ram:000a7cc2  nop
ram:000a7cc4  nop
ram:000a7cc6  nop
ram:000a7cc8  nop
ram:000a7cca  nop
ram:000a7ccc  nop
ram:000a7cce  nop
ram:000a7cd0  nop
ram:000a7cd2  nop
ram:000a7cd4  nop
ram:000a7cd6  nop
ram:000a7cd8  add 0x1,r10
ram:000a7cda  zxb r10
ram:000a7cdc  mov r10,r16
ram:000a7cde  cmp 0x6,r16
ram:000a7ce0  bc 0x000a7cb0
ram:000a7ce2  clr1 0x3,-0xbdc[r0]
ram:000a7ce6  mov 0x0,r10
ram:000a7ce8  LAB_ram_000a7ce8: nop
ram:000a7cea  nop
ram:000a7cec  nop
ram:000a7cee  nop
ram:000a7cf0  nop
ram:000a7cf2  nop
ram:000a7cf4  nop
ram:000a7cf6  nop
ram:000a7cf8  nop
ram:000a7cfa  nop
ram:000a7cfc  nop
ram:000a7cfe  nop
ram:000a7d00  nop
ram:000a7d02  nop
ram:000a7d04  nop
ram:000a7d06  nop
ram:000a7d08  nop
ram:000a7d0a  nop
ram:000a7d0c  nop
ram:000a7d0e  nop
ram:000a7d10  add 0x1,r10
ram:000a7d12  zxb r10
ram:000a7d14  mov r10,r15
ram:000a7d16  cmp 0x6,r15
ram:000a7d18  bc 0x000a7ce8
ram:000a7d1a  clr1 0x4,-0xbdc[r0]
ram:000a7d1e  mov 0x0,r10
ram:000a7d20  LAB_ram_000a7d20: nop
ram:000a7d22  nop
ram:000a7d24  nop
ram:000a7d26  nop
ram:000a7d28  nop
ram:000a7d2a  nop
ram:000a7d2c  nop
ram:000a7d2e  nop
ram:000a7d30  nop
ram:000a7d32  nop
ram:000a7d34  nop
ram:000a7d36  nop
ram:000a7d38  nop
ram:000a7d3a  nop
ram:000a7d3c  nop
ram:000a7d3e  nop
ram:000a7d40  nop
ram:000a7d42  nop
ram:000a7d44  nop
ram:000a7d46  nop
ram:000a7d48  add 0x1,r10
ram:000a7d4a  zxb r10
ram:000a7d4c  mov r10,r14
ram:000a7d4e  cmp 0x6,r14
ram:000a7d50  bc 0x000a7d20
ram:000a7d52  jarl 0x000ac3da,lp
ram:000a7d56  ld.w 0x0[sp],lp
ram:000a7d5a  add 0x4,sp
ram:000a7d5c  jmp [lp]
*/
