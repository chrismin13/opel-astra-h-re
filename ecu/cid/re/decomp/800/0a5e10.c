// i2c_write_bit @ ram:000a5e10  (168 bytes)

/* (bit) */

void i2c_write_bit(byte param_1)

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
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xe7 | (param_1 & 1) << 3;
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:000a5e10  add -0x8,sp
ram:000a5e12  st.w lp,0x4[sp]
ram:000a5e16  st.w r29,0x0[sp]
ram:000a5e1a  mov r6,r29
ram:000a5e1c  zxb r29
ram:000a5e1e  jarl 0x000aa4d8,lp
ram:000a5e22  ld.b -0xbdc[r0],r17
ram:000a5e26  movea 0xf7,r0,r18
ram:000a5e2a  and r18,r17
ram:000a5e2c  andi 0x1,r29,r16
ram:000a5e30  shl 0x3,r16
ram:000a5e32  or r16,r17
ram:000a5e34  st.b r17,-0xbdc[r0]
ram:000a5e38  mov 0x0,r10
ram:000a5e3a  LAB_ram_000a5e3a: nop
ram:000a5e3c  nop
ram:000a5e3e  nop
ram:000a5e40  nop
ram:000a5e42  nop
ram:000a5e44  nop
ram:000a5e46  nop
ram:000a5e48  nop
ram:000a5e4a  nop
ram:000a5e4c  nop
ram:000a5e4e  nop
ram:000a5e50  nop
ram:000a5e52  nop
ram:000a5e54  nop
ram:000a5e56  nop
ram:000a5e58  nop
ram:000a5e5a  nop
ram:000a5e5c  nop
ram:000a5e5e  nop
ram:000a5e60  nop
ram:000a5e62  add 0x1,r10
ram:000a5e64  zxb r10
ram:000a5e66  mov r10,r15
ram:000a5e68  cmp 0x6,r15
ram:000a5e6a  bc 0x000a5e3a
ram:000a5e6c  set1 0x4,-0xbdc[r0]
ram:000a5e70  mov 0x0,r10
ram:000a5e72  LAB_ram_000a5e72: nop
ram:000a5e74  nop
ram:000a5e76  nop
ram:000a5e78  nop
ram:000a5e7a  nop
ram:000a5e7c  nop
ram:000a5e7e  nop
ram:000a5e80  nop
ram:000a5e82  nop
ram:000a5e84  nop
ram:000a5e86  nop
ram:000a5e88  nop
ram:000a5e8a  nop
ram:000a5e8c  nop
ram:000a5e8e  nop
ram:000a5e90  nop
ram:000a5e92  nop
ram:000a5e94  nop
ram:000a5e96  nop
ram:000a5e98  nop
ram:000a5e9a  add 0x1,r10
ram:000a5e9c  zxb r10
ram:000a5e9e  mov r10,r14
ram:000a5ea0  cmp 0x6,r14
ram:000a5ea2  bc 0x000a5e72
ram:000a5ea4  clr1 0x4,-0xbdc[r0]
ram:000a5ea8  jarl 0x000aa4ee,lp
ram:000a5eac  ld.w 0x4[sp],lp
ram:000a5eb0  ld.w 0x0[sp],r29
ram:000a5eb4  add 0x8,sp
ram:000a5eb6  jmp [lp]
*/
