// i2c_read_bit @ ram:000a6d6a  (168 bytes)

/* One bit */

uint i2c_read_bit(void)

{
  byte bVar1;
  uint uVar2;
  
  irq_disable();
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  uVar2 = (uint)DAT_ram_fffff404;
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xef | 8;
  irq_enable_if_task();
  return (uVar2 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:000a6d6a  add -0x8,sp
ram:000a6d6c  st.w lp,0x4[sp]
ram:000a6d70  st.w r29,0x0[sp]
ram:000a6d74  jarl 0x000ab388,lp
ram:000a6d78  set1 0x3,-0xbdc[r0]
ram:000a6d7c  mov 0x0,r10
ram:000a6d7e  LAB_ram_000a6d7e: nop
ram:000a6d80  nop
ram:000a6d82  nop
ram:000a6d84  nop
ram:000a6d86  nop
ram:000a6d88  nop
ram:000a6d8a  nop
ram:000a6d8c  nop
ram:000a6d8e  nop
ram:000a6d90  nop
ram:000a6d92  nop
ram:000a6d94  nop
ram:000a6d96  nop
ram:000a6d98  nop
ram:000a6d9a  nop
ram:000a6d9c  nop
ram:000a6d9e  nop
ram:000a6da0  nop
ram:000a6da2  nop
ram:000a6da4  nop
ram:000a6da6  add 0x1,r10
ram:000a6da8  zxb r10
ram:000a6daa  mov r10,r17
ram:000a6dac  cmp 0x6,r17
ram:000a6dae  bc 0x000a6d7e
ram:000a6db0  set1 0x4,-0xbdc[r0]
ram:000a6db4  mov 0x0,r10
ram:000a6db6  LAB_ram_000a6db6: nop
ram:000a6db8  nop
ram:000a6dba  nop
ram:000a6dbc  nop
ram:000a6dbe  nop
ram:000a6dc0  nop
ram:000a6dc2  nop
ram:000a6dc4  nop
ram:000a6dc6  nop
ram:000a6dc8  nop
ram:000a6dca  nop
ram:000a6dcc  nop
ram:000a6dce  nop
ram:000a6dd0  nop
ram:000a6dd2  nop
ram:000a6dd4  nop
ram:000a6dd6  nop
ram:000a6dd8  nop
ram:000a6dda  nop
ram:000a6ddc  nop
ram:000a6dde  add 0x1,r10
ram:000a6de0  zxb r10
ram:000a6de2  mov r10,r16
ram:000a6de4  cmp 0x6,r16
ram:000a6de6  bc 0x000a6db6
ram:000a6de8  ld.bu -0xbfc[r0],r15
ram:000a6dec  mov r15,r14
ram:000a6dee  shl 0x1c,r14
ram:000a6df0  shr 0x1f,r14
ram:000a6df2  mov r14,r15
ram:000a6df4  mov r15,r29
ram:000a6df6  clr1 0x4,-0xbdc[r0]
ram:000a6dfa  jarl 0x000ab39e,lp
ram:000a6dfe  mov r29,r13
ram:000a6e00  mov r13,r11
ram:000a6e02  zxb r11
ram:000a6e04  mov r11,r10
ram:000a6e06  ld.w 0x4[sp],lp
ram:000a6e0a  ld.w 0x0[sp],r29
ram:000a6e0e  add 0x8,sp
ram:000a6e10  jmp [lp]
*/
