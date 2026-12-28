// i2c_write_bit @ ram:000a6cc2  (168 bytes)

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
ram:000a6cc2  add -0x8,sp
ram:000a6cc4  st.w lp,0x4[sp]
ram:000a6cc8  st.w r29,0x0[sp]
ram:000a6ccc  mov r6,r29
ram:000a6cce  zxb r29
ram:000a6cd0  jarl 0x000ab388,lp
ram:000a6cd4  ld.b -0xbdc[r0],r17
ram:000a6cd8  movea 0xf7,r0,r18
ram:000a6cdc  and r18,r17
ram:000a6cde  andi 0x1,r29,r16
ram:000a6ce2  shl 0x3,r16
ram:000a6ce4  or r16,r17
ram:000a6ce6  st.b r17,-0xbdc[r0]
ram:000a6cea  mov 0x0,r10
ram:000a6cec  LAB_ram_000a6cec: nop
ram:000a6cee  nop
ram:000a6cf0  nop
ram:000a6cf2  nop
ram:000a6cf4  nop
ram:000a6cf6  nop
ram:000a6cf8  nop
ram:000a6cfa  nop
ram:000a6cfc  nop
ram:000a6cfe  nop
ram:000a6d00  nop
ram:000a6d02  nop
ram:000a6d04  nop
ram:000a6d06  nop
ram:000a6d08  nop
ram:000a6d0a  nop
ram:000a6d0c  nop
ram:000a6d0e  nop
ram:000a6d10  nop
ram:000a6d12  nop
ram:000a6d14  add 0x1,r10
ram:000a6d16  zxb r10
ram:000a6d18  mov r10,r15
ram:000a6d1a  cmp 0x6,r15
ram:000a6d1c  bc 0x000a6cec
ram:000a6d1e  set1 0x4,-0xbdc[r0]
ram:000a6d22  mov 0x0,r10
ram:000a6d24  LAB_ram_000a6d24: nop
ram:000a6d26  nop
ram:000a6d28  nop
ram:000a6d2a  nop
ram:000a6d2c  nop
ram:000a6d2e  nop
ram:000a6d30  nop
ram:000a6d32  nop
ram:000a6d34  nop
ram:000a6d36  nop
ram:000a6d38  nop
ram:000a6d3a  nop
ram:000a6d3c  nop
ram:000a6d3e  nop
ram:000a6d40  nop
ram:000a6d42  nop
ram:000a6d44  nop
ram:000a6d46  nop
ram:000a6d48  nop
ram:000a6d4a  nop
ram:000a6d4c  add 0x1,r10
ram:000a6d4e  zxb r10
ram:000a6d50  mov r10,r14
ram:000a6d52  cmp 0x6,r14
ram:000a6d54  bc 0x000a6d24
ram:000a6d56  clr1 0x4,-0xbdc[r0]
ram:000a6d5a  jarl 0x000ab39e,lp
ram:000a6d5e  ld.w 0x4[sp],lp
ram:000a6d62  ld.w 0x0[sp],r29
ram:000a6d66  add 0x8,sp
ram:000a6d68  jmp [lp]
*/
