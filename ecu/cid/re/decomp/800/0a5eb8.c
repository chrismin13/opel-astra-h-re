// i2c_read_bit @ ram:000a5eb8  (168 bytes)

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
ram:000a5eb8  add -0x8,sp
ram:000a5eba  st.w lp,0x4[sp]
ram:000a5ebe  st.w r29,0x0[sp]
ram:000a5ec2  jarl 0x000aa4d8,lp
ram:000a5ec6  set1 0x3,-0xbdc[r0]
ram:000a5eca  mov 0x0,r10
ram:000a5ecc  LAB_ram_000a5ecc: nop
ram:000a5ece  nop
ram:000a5ed0  nop
ram:000a5ed2  nop
ram:000a5ed4  nop
ram:000a5ed6  nop
ram:000a5ed8  nop
ram:000a5eda  nop
ram:000a5edc  nop
ram:000a5ede  nop
ram:000a5ee0  nop
ram:000a5ee2  nop
ram:000a5ee4  nop
ram:000a5ee6  nop
ram:000a5ee8  nop
ram:000a5eea  nop
ram:000a5eec  nop
ram:000a5eee  nop
ram:000a5ef0  nop
ram:000a5ef2  nop
ram:000a5ef4  add 0x1,r10
ram:000a5ef6  zxb r10
ram:000a5ef8  mov r10,r17
ram:000a5efa  cmp 0x6,r17
ram:000a5efc  bc 0x000a5ecc
ram:000a5efe  set1 0x4,-0xbdc[r0]
ram:000a5f02  mov 0x0,r10
ram:000a5f04  LAB_ram_000a5f04: nop
ram:000a5f06  nop
ram:000a5f08  nop
ram:000a5f0a  nop
ram:000a5f0c  nop
ram:000a5f0e  nop
ram:000a5f10  nop
ram:000a5f12  nop
ram:000a5f14  nop
ram:000a5f16  nop
ram:000a5f18  nop
ram:000a5f1a  nop
ram:000a5f1c  nop
ram:000a5f1e  nop
ram:000a5f20  nop
ram:000a5f22  nop
ram:000a5f24  nop
ram:000a5f26  nop
ram:000a5f28  nop
ram:000a5f2a  nop
ram:000a5f2c  add 0x1,r10
ram:000a5f2e  zxb r10
ram:000a5f30  mov r10,r16
ram:000a5f32  cmp 0x6,r16
ram:000a5f34  bc 0x000a5f04
ram:000a5f36  ld.bu -0xbfc[r0],r15
ram:000a5f3a  mov r15,r14
ram:000a5f3c  shl 0x1c,r14
ram:000a5f3e  shr 0x1f,r14
ram:000a5f40  mov r14,r15
ram:000a5f42  mov r15,r29
ram:000a5f44  clr1 0x4,-0xbdc[r0]
ram:000a5f48  jarl 0x000aa4ee,lp
ram:000a5f4c  mov r29,r13
ram:000a5f4e  mov r13,r11
ram:000a5f50  zxb r11
ram:000a5f52  mov r11,r10
ram:000a5f54  ld.w 0x4[sp],lp
ram:000a5f58  ld.w 0x0[sp],r29
ram:000a5f5c  add 0x8,sp
ram:000a5f5e  jmp [lp]
*/
