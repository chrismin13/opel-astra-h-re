// i2c_start @ ram:000a5c20  (246 bytes)

/* Start condition */

void i2c_start(void)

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
ram:000a5c20  add -0x4,sp
ram:000a5c22  st.w lp,0x0[sp]
ram:000a5c26  jarl 0x000aa4d8,lp
ram:000a5c2a  mov 0x0,r10
ram:000a5c2c  LAB_ram_000a5c2c: nop
ram:000a5c2e  nop
ram:000a5c30  nop
ram:000a5c32  nop
ram:000a5c34  nop
ram:000a5c36  nop
ram:000a5c38  nop
ram:000a5c3a  nop
ram:000a5c3c  nop
ram:000a5c3e  nop
ram:000a5c40  nop
ram:000a5c42  nop
ram:000a5c44  nop
ram:000a5c46  nop
ram:000a5c48  nop
ram:000a5c4a  nop
ram:000a5c4c  nop
ram:000a5c4e  nop
ram:000a5c50  nop
ram:000a5c52  nop
ram:000a5c54  add 0x1,r10
ram:000a5c56  zxb r10
ram:000a5c58  mov r10,r17
ram:000a5c5a  cmp 0x6,r17
ram:000a5c5c  bc 0x000a5c2c
ram:000a5c5e  set1 0x3,-0xbdc[r0]
ram:000a5c62  set1 0x4,-0xbdc[r0]
ram:000a5c66  mov 0x0,r10
ram:000a5c68  LAB_ram_000a5c68: nop
ram:000a5c6a  nop
ram:000a5c6c  nop
ram:000a5c6e  nop
ram:000a5c70  nop
ram:000a5c72  nop
ram:000a5c74  nop
ram:000a5c76  nop
ram:000a5c78  nop
ram:000a5c7a  nop
ram:000a5c7c  nop
ram:000a5c7e  nop
ram:000a5c80  nop
ram:000a5c82  nop
ram:000a5c84  nop
ram:000a5c86  nop
ram:000a5c88  nop
ram:000a5c8a  nop
ram:000a5c8c  nop
ram:000a5c8e  nop
ram:000a5c90  add 0x1,r10
ram:000a5c92  zxb r10
ram:000a5c94  mov r10,r16
ram:000a5c96  cmp 0x6,r16
ram:000a5c98  bc 0x000a5c68
ram:000a5c9a  clr1 0x3,-0xbdc[r0]
ram:000a5c9e  mov 0x0,r10
ram:000a5ca0  LAB_ram_000a5ca0: nop
ram:000a5ca2  nop
ram:000a5ca4  nop
ram:000a5ca6  nop
ram:000a5ca8  nop
ram:000a5caa  nop
ram:000a5cac  nop
ram:000a5cae  nop
ram:000a5cb0  nop
ram:000a5cb2  nop
ram:000a5cb4  nop
ram:000a5cb6  nop
ram:000a5cb8  nop
ram:000a5cba  nop
ram:000a5cbc  nop
ram:000a5cbe  nop
ram:000a5cc0  nop
ram:000a5cc2  nop
ram:000a5cc4  nop
ram:000a5cc6  nop
ram:000a5cc8  add 0x1,r10
ram:000a5cca  zxb r10
ram:000a5ccc  mov r10,r15
ram:000a5cce  cmp 0x6,r15
ram:000a5cd0  bc 0x000a5ca0
ram:000a5cd2  clr1 0x4,-0xbdc[r0]
ram:000a5cd6  mov 0x0,r10
ram:000a5cd8  LAB_ram_000a5cd8: nop
ram:000a5cda  nop
ram:000a5cdc  nop
ram:000a5cde  nop
ram:000a5ce0  nop
ram:000a5ce2  nop
ram:000a5ce4  nop
ram:000a5ce6  nop
ram:000a5ce8  nop
ram:000a5cea  nop
ram:000a5cec  nop
ram:000a5cee  nop
ram:000a5cf0  nop
ram:000a5cf2  nop
ram:000a5cf4  nop
ram:000a5cf6  nop
ram:000a5cf8  nop
ram:000a5cfa  nop
ram:000a5cfc  nop
ram:000a5cfe  nop
ram:000a5d00  add 0x1,r10
ram:000a5d02  zxb r10
ram:000a5d04  mov r10,r14
ram:000a5d06  cmp 0x6,r14
ram:000a5d08  bc 0x000a5cd8
ram:000a5d0a  jarl 0x000aa4ee,lp
ram:000a5d0e  ld.w 0x0[sp],lp
ram:000a5d12  add 0x4,sp
ram:000a5d14  jmp [lp]
*/
