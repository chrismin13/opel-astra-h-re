// i2c_start @ ram:000a6ad2  (246 bytes)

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
ram:000a6ad2  add -0x4,sp
ram:000a6ad4  st.w lp,0x0[sp]
ram:000a6ad8  jarl 0x000ab388,lp
ram:000a6adc  mov 0x0,r10
ram:000a6ade  LAB_ram_000a6ade: nop
ram:000a6ae0  nop
ram:000a6ae2  nop
ram:000a6ae4  nop
ram:000a6ae6  nop
ram:000a6ae8  nop
ram:000a6aea  nop
ram:000a6aec  nop
ram:000a6aee  nop
ram:000a6af0  nop
ram:000a6af2  nop
ram:000a6af4  nop
ram:000a6af6  nop
ram:000a6af8  nop
ram:000a6afa  nop
ram:000a6afc  nop
ram:000a6afe  nop
ram:000a6b00  nop
ram:000a6b02  nop
ram:000a6b04  nop
ram:000a6b06  add 0x1,r10
ram:000a6b08  zxb r10
ram:000a6b0a  mov r10,r17
ram:000a6b0c  cmp 0x6,r17
ram:000a6b0e  bc 0x000a6ade
ram:000a6b10  set1 0x3,-0xbdc[r0]
ram:000a6b14  set1 0x4,-0xbdc[r0]
ram:000a6b18  mov 0x0,r10
ram:000a6b1a  LAB_ram_000a6b1a: nop
ram:000a6b1c  nop
ram:000a6b1e  nop
ram:000a6b20  nop
ram:000a6b22  nop
ram:000a6b24  nop
ram:000a6b26  nop
ram:000a6b28  nop
ram:000a6b2a  nop
ram:000a6b2c  nop
ram:000a6b2e  nop
ram:000a6b30  nop
ram:000a6b32  nop
ram:000a6b34  nop
ram:000a6b36  nop
ram:000a6b38  nop
ram:000a6b3a  nop
ram:000a6b3c  nop
ram:000a6b3e  nop
ram:000a6b40  nop
ram:000a6b42  add 0x1,r10
ram:000a6b44  zxb r10
ram:000a6b46  mov r10,r16
ram:000a6b48  cmp 0x6,r16
ram:000a6b4a  bc 0x000a6b1a
ram:000a6b4c  clr1 0x3,-0xbdc[r0]
ram:000a6b50  mov 0x0,r10
ram:000a6b52  LAB_ram_000a6b52: nop
ram:000a6b54  nop
ram:000a6b56  nop
ram:000a6b58  nop
ram:000a6b5a  nop
ram:000a6b5c  nop
ram:000a6b5e  nop
ram:000a6b60  nop
ram:000a6b62  nop
ram:000a6b64  nop
ram:000a6b66  nop
ram:000a6b68  nop
ram:000a6b6a  nop
ram:000a6b6c  nop
ram:000a6b6e  nop
ram:000a6b70  nop
ram:000a6b72  nop
ram:000a6b74  nop
ram:000a6b76  nop
ram:000a6b78  nop
ram:000a6b7a  add 0x1,r10
ram:000a6b7c  zxb r10
ram:000a6b7e  mov r10,r15
ram:000a6b80  cmp 0x6,r15
ram:000a6b82  bc 0x000a6b52
ram:000a6b84  clr1 0x4,-0xbdc[r0]
ram:000a6b88  mov 0x0,r10
ram:000a6b8a  LAB_ram_000a6b8a: nop
ram:000a6b8c  nop
ram:000a6b8e  nop
ram:000a6b90  nop
ram:000a6b92  nop
ram:000a6b94  nop
ram:000a6b96  nop
ram:000a6b98  nop
ram:000a6b9a  nop
ram:000a6b9c  nop
ram:000a6b9e  nop
ram:000a6ba0  nop
ram:000a6ba2  nop
ram:000a6ba4  nop
ram:000a6ba6  nop
ram:000a6ba8  nop
ram:000a6baa  nop
ram:000a6bac  nop
ram:000a6bae  nop
ram:000a6bb0  nop
ram:000a6bb2  add 0x1,r10
ram:000a6bb4  zxb r10
ram:000a6bb6  mov r10,r14
ram:000a6bb8  cmp 0x6,r14
ram:000a6bba  bc 0x000a6b8a
ram:000a6bbc  jarl 0x000ab39e,lp
ram:000a6bc0  ld.w 0x0[sp],lp
ram:000a6bc4  add 0x4,sp
ram:000a6bc6  jmp [lp]
*/
