// FUN_ram_000a7d5e @ ram:000a7d5e  (250 bytes)

void FUN_ram_000a7d5e(void)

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
ram:000a7d5e  add -0x4,sp
ram:000a7d60  st.w lp,0x0[sp]
ram:000a7d64  jarl 0x000ac3c4,lp
ram:000a7d68  mov 0x0,r10
ram:000a7d6a  LAB_ram_000a7d6a: nop
ram:000a7d6c  nop
ram:000a7d6e  nop
ram:000a7d70  nop
ram:000a7d72  nop
ram:000a7d74  nop
ram:000a7d76  nop
ram:000a7d78  nop
ram:000a7d7a  nop
ram:000a7d7c  nop
ram:000a7d7e  nop
ram:000a7d80  nop
ram:000a7d82  nop
ram:000a7d84  nop
ram:000a7d86  nop
ram:000a7d88  nop
ram:000a7d8a  nop
ram:000a7d8c  nop
ram:000a7d8e  nop
ram:000a7d90  nop
ram:000a7d92  add 0x1,r10
ram:000a7d94  zxb r10
ram:000a7d96  mov r10,r17
ram:000a7d98  cmp 0x6,r17
ram:000a7d9a  bc 0x000a7d6a
ram:000a7d9c  clr1 0x3,-0xbdc[r0]
ram:000a7da0  set1 0x4,-0xbdc[r0]
ram:000a7da4  mov 0x0,r10
ram:000a7da6  LAB_ram_000a7da6: nop
ram:000a7da8  nop
ram:000a7daa  nop
ram:000a7dac  nop
ram:000a7dae  nop
ram:000a7db0  nop
ram:000a7db2  nop
ram:000a7db4  nop
ram:000a7db6  nop
ram:000a7db8  nop
ram:000a7dba  nop
ram:000a7dbc  nop
ram:000a7dbe  nop
ram:000a7dc0  nop
ram:000a7dc2  nop
ram:000a7dc4  nop
ram:000a7dc6  nop
ram:000a7dc8  nop
ram:000a7dca  nop
ram:000a7dcc  nop
ram:000a7dce  add 0x1,r10
ram:000a7dd0  zxb r10
ram:000a7dd2  mov r10,r16
ram:000a7dd4  cmp 0x6,r16
ram:000a7dd6  bc 0x000a7da6
ram:000a7dd8  set1 0x3,-0xbdc[r0]
ram:000a7ddc  mov 0x0,r10
ram:000a7dde  LAB_ram_000a7dde: nop
ram:000a7de0  nop
ram:000a7de2  nop
ram:000a7de4  nop
ram:000a7de6  nop
ram:000a7de8  nop
ram:000a7dea  nop
ram:000a7dec  nop
ram:000a7dee  nop
ram:000a7df0  nop
ram:000a7df2  nop
ram:000a7df4  nop
ram:000a7df6  nop
ram:000a7df8  nop
ram:000a7dfa  nop
ram:000a7dfc  nop
ram:000a7dfe  nop
ram:000a7e00  nop
ram:000a7e02  nop
ram:000a7e04  nop
ram:000a7e06  add 0x1,r10
ram:000a7e08  zxb r10
ram:000a7e0a  mov r10,r15
ram:000a7e0c  cmp 0x6,r15
ram:000a7e0e  bc 0x000a7dde
ram:000a7e10  clr1 0x4,-0xbdc[r0]
ram:000a7e14  clr1 0x3,-0xbdc[r0]
ram:000a7e18  mov 0x0,r10
ram:000a7e1a  LAB_ram_000a7e1a: nop
ram:000a7e1c  nop
ram:000a7e1e  nop
ram:000a7e20  nop
ram:000a7e22  nop
ram:000a7e24  nop
ram:000a7e26  nop
ram:000a7e28  nop
ram:000a7e2a  nop
ram:000a7e2c  nop
ram:000a7e2e  nop
ram:000a7e30  nop
ram:000a7e32  nop
ram:000a7e34  nop
ram:000a7e36  nop
ram:000a7e38  nop
ram:000a7e3a  nop
ram:000a7e3c  nop
ram:000a7e3e  nop
ram:000a7e40  nop
ram:000a7e42  add 0x1,r10
ram:000a7e44  zxb r10
ram:000a7e46  mov r10,r14
ram:000a7e48  cmp 0x6,r14
ram:000a7e4a  bc 0x000a7e1a
ram:000a7e4c  jarl 0x000ac3da,lp
ram:000a7e50  ld.w 0x0[sp],lp
ram:000a7e54  add 0x4,sp
ram:000a7e56  jmp [lp]
*/
