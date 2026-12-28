// i2c_stop @ ram:000a6bc8  (250 bytes)

/* Stop condition */

void i2c_stop(void)

{
  byte bVar1;
  
  irq_disable();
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
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:000a6bc8  add -0x4,sp
ram:000a6bca  st.w lp,0x0[sp]
ram:000a6bce  jarl 0x000ab388,lp
ram:000a6bd2  mov 0x0,r10
ram:000a6bd4  LAB_ram_000a6bd4: nop
ram:000a6bd6  nop
ram:000a6bd8  nop
ram:000a6bda  nop
ram:000a6bdc  nop
ram:000a6bde  nop
ram:000a6be0  nop
ram:000a6be2  nop
ram:000a6be4  nop
ram:000a6be6  nop
ram:000a6be8  nop
ram:000a6bea  nop
ram:000a6bec  nop
ram:000a6bee  nop
ram:000a6bf0  nop
ram:000a6bf2  nop
ram:000a6bf4  nop
ram:000a6bf6  nop
ram:000a6bf8  nop
ram:000a6bfa  nop
ram:000a6bfc  add 0x1,r10
ram:000a6bfe  zxb r10
ram:000a6c00  mov r10,r17
ram:000a6c02  cmp 0x6,r17
ram:000a6c04  bc 0x000a6bd4
ram:000a6c06  clr1 0x3,-0xbdc[r0]
ram:000a6c0a  set1 0x4,-0xbdc[r0]
ram:000a6c0e  mov 0x0,r10
ram:000a6c10  LAB_ram_000a6c10: nop
ram:000a6c12  nop
ram:000a6c14  nop
ram:000a6c16  nop
ram:000a6c18  nop
ram:000a6c1a  nop
ram:000a6c1c  nop
ram:000a6c1e  nop
ram:000a6c20  nop
ram:000a6c22  nop
ram:000a6c24  nop
ram:000a6c26  nop
ram:000a6c28  nop
ram:000a6c2a  nop
ram:000a6c2c  nop
ram:000a6c2e  nop
ram:000a6c30  nop
ram:000a6c32  nop
ram:000a6c34  nop
ram:000a6c36  nop
ram:000a6c38  add 0x1,r10
ram:000a6c3a  zxb r10
ram:000a6c3c  mov r10,r16
ram:000a6c3e  cmp 0x6,r16
ram:000a6c40  bc 0x000a6c10
ram:000a6c42  set1 0x3,-0xbdc[r0]
ram:000a6c46  mov 0x0,r10
ram:000a6c48  LAB_ram_000a6c48: nop
ram:000a6c4a  nop
ram:000a6c4c  nop
ram:000a6c4e  nop
ram:000a6c50  nop
ram:000a6c52  nop
ram:000a6c54  nop
ram:000a6c56  nop
ram:000a6c58  nop
ram:000a6c5a  nop
ram:000a6c5c  nop
ram:000a6c5e  nop
ram:000a6c60  nop
ram:000a6c62  nop
ram:000a6c64  nop
ram:000a6c66  nop
ram:000a6c68  nop
ram:000a6c6a  nop
ram:000a6c6c  nop
ram:000a6c6e  nop
ram:000a6c70  add 0x1,r10
ram:000a6c72  zxb r10
ram:000a6c74  mov r10,r15
ram:000a6c76  cmp 0x6,r15
ram:000a6c78  bc 0x000a6c48
ram:000a6c7a  clr1 0x4,-0xbdc[r0]
ram:000a6c7e  clr1 0x3,-0xbdc[r0]
ram:000a6c82  mov 0x0,r10
ram:000a6c84  LAB_ram_000a6c84: nop
ram:000a6c86  nop
ram:000a6c88  nop
ram:000a6c8a  nop
ram:000a6c8c  nop
ram:000a6c8e  nop
ram:000a6c90  nop
ram:000a6c92  nop
ram:000a6c94  nop
ram:000a6c96  nop
ram:000a6c98  nop
ram:000a6c9a  nop
ram:000a6c9c  nop
ram:000a6c9e  nop
ram:000a6ca0  nop
ram:000a6ca2  nop
ram:000a6ca4  nop
ram:000a6ca6  nop
ram:000a6ca8  nop
ram:000a6caa  nop
ram:000a6cac  add 0x1,r10
ram:000a6cae  zxb r10
ram:000a6cb0  mov r10,r14
ram:000a6cb2  cmp 0x6,r14
ram:000a6cb4  bc 0x000a6c84
ram:000a6cb6  jarl 0x000ab39e,lp
ram:000a6cba  ld.w 0x0[sp],lp
ram:000a6cbe  add 0x4,sp
ram:000a6cc0  jmp [lp]
*/
