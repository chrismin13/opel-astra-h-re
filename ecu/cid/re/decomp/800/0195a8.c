// raw_4e8_b4_5_set @ ram:000195a8  (84 bytes)

/* Writes frame 4E8 byte 4, 5 with interrupts off: b4 = (undefined1)((param_1 & 0xffff) >> 8) b5 =
   (undefined1)(param_1 & 0xffff) */

void raw_4e8_b4_5_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d40c4 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d40c5 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  il_send(10);
  return;
}


/* ---- disassembly ----
ram:000195a8  add -0x8,sp
ram:000195aa  st.w lp,0x4[sp]
ram:000195ae  st.w r29,0x0[sp]
ram:000195b2  mov r6,r29
ram:000195b4  zxh r29
ram:000195b6  jarl 0x0000a600,lp
ram:000195ba  mov r29,r17
ram:000195bc  mov r17,r16
ram:000195be  sar 0x8,r16
ram:000195c0  andi 0xff,r16,r15
ram:000195c4  mov r15,r14
ram:000195c6  zxb r14
ram:000195c8  mov r14,r13
ram:000195ca  movhi 0x10d,r0,r1
ram:000195ce  st.b r13,0x40c4[r1]
ram:000195d2  mov r29,r12
ram:000195d4  andi 0xff,r12,r11
ram:000195d8  mov r11,r10
ram:000195da  zxb r10
ram:000195dc  mov r10,r17
ram:000195de  movhi 0x10d,r0,r1
ram:000195e2  st.b r17,0x40c5[r1]
ram:000195e6  jarl 0x0000a5ce,lp
ram:000195ea  mov 0xa,r6
ram:000195ec  jarl 0x0001214c,lp
ram:000195f0  ld.w 0x4[sp],lp
ram:000195f4  ld.w 0x0[sp],r29
ram:000195f8  add 0x8,sp
ram:000195fa  jmp [lp]
*/
