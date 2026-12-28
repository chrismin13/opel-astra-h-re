// i2c_stop @ ram:000a5d16  (250 bytes)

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
ram:000a5d16  add -0x4,sp
ram:000a5d18  st.w lp,0x0[sp]
ram:000a5d1c  jarl 0x000aa4d8,lp
ram:000a5d20  mov 0x0,r10
ram:000a5d22  LAB_ram_000a5d22: nop
ram:000a5d24  nop
ram:000a5d26  nop
ram:000a5d28  nop
ram:000a5d2a  nop
ram:000a5d2c  nop
ram:000a5d2e  nop
ram:000a5d30  nop
ram:000a5d32  nop
ram:000a5d34  nop
ram:000a5d36  nop
ram:000a5d38  nop
ram:000a5d3a  nop
ram:000a5d3c  nop
ram:000a5d3e  nop
ram:000a5d40  nop
ram:000a5d42  nop
ram:000a5d44  nop
ram:000a5d46  nop
ram:000a5d48  nop
ram:000a5d4a  add 0x1,r10
ram:000a5d4c  zxb r10
ram:000a5d4e  mov r10,r17
ram:000a5d50  cmp 0x6,r17
ram:000a5d52  bc 0x000a5d22
ram:000a5d54  clr1 0x3,-0xbdc[r0]
ram:000a5d58  set1 0x4,-0xbdc[r0]
ram:000a5d5c  mov 0x0,r10
ram:000a5d5e  LAB_ram_000a5d5e: nop
ram:000a5d60  nop
ram:000a5d62  nop
ram:000a5d64  nop
ram:000a5d66  nop
ram:000a5d68  nop
ram:000a5d6a  nop
ram:000a5d6c  nop
ram:000a5d6e  nop
ram:000a5d70  nop
ram:000a5d72  nop
ram:000a5d74  nop
ram:000a5d76  nop
ram:000a5d78  nop
ram:000a5d7a  nop
ram:000a5d7c  nop
ram:000a5d7e  nop
ram:000a5d80  nop
ram:000a5d82  nop
ram:000a5d84  nop
ram:000a5d86  add 0x1,r10
ram:000a5d88  zxb r10
ram:000a5d8a  mov r10,r16
ram:000a5d8c  cmp 0x6,r16
ram:000a5d8e  bc 0x000a5d5e
ram:000a5d90  set1 0x3,-0xbdc[r0]
ram:000a5d94  mov 0x0,r10
ram:000a5d96  LAB_ram_000a5d96: nop
ram:000a5d98  nop
ram:000a5d9a  nop
ram:000a5d9c  nop
ram:000a5d9e  nop
ram:000a5da0  nop
ram:000a5da2  nop
ram:000a5da4  nop
ram:000a5da6  nop
ram:000a5da8  nop
ram:000a5daa  nop
ram:000a5dac  nop
ram:000a5dae  nop
ram:000a5db0  nop
ram:000a5db2  nop
ram:000a5db4  nop
ram:000a5db6  nop
ram:000a5db8  nop
ram:000a5dba  nop
ram:000a5dbc  nop
ram:000a5dbe  add 0x1,r10
ram:000a5dc0  zxb r10
ram:000a5dc2  mov r10,r15
ram:000a5dc4  cmp 0x6,r15
ram:000a5dc6  bc 0x000a5d96
ram:000a5dc8  clr1 0x4,-0xbdc[r0]
ram:000a5dcc  clr1 0x3,-0xbdc[r0]
ram:000a5dd0  mov 0x0,r10
ram:000a5dd2  LAB_ram_000a5dd2: nop
ram:000a5dd4  nop
ram:000a5dd6  nop
ram:000a5dd8  nop
ram:000a5dda  nop
ram:000a5ddc  nop
ram:000a5dde  nop
ram:000a5de0  nop
ram:000a5de2  nop
ram:000a5de4  nop
ram:000a5de6  nop
ram:000a5de8  nop
ram:000a5dea  nop
ram:000a5dec  nop
ram:000a5dee  nop
ram:000a5df0  nop
ram:000a5df2  nop
ram:000a5df4  nop
ram:000a5df6  nop
ram:000a5df8  nop
ram:000a5dfa  add 0x1,r10
ram:000a5dfc  zxb r10
ram:000a5dfe  mov r10,r14
ram:000a5e00  cmp 0x6,r14
ram:000a5e02  bc 0x000a5dd2
ram:000a5e04  jarl 0x000aa4ee,lp
ram:000a5e08  ld.w 0x0[sp],lp
ram:000a5e0c  add 0x4,sp
ram:000a5e0e  jmp [lp]
*/
