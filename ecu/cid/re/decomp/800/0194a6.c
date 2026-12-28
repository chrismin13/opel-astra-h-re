// raw_4ee_b2_3_set @ ram:000194a6  (98 bytes)

/* Writes frame 4EE byte 2, 3 with interrupts off: b2 = b2 & 0xf0 | (byte)((param_1 & 0xffff) >> 8)
   & 0xf b3 = (undefined1)(param_1 & 0xffff) */

void raw_4ee_b2_3_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d40b6 = DAT_ram_010d40b6 & 0xf0 | (byte)((param_1 & 0xffff) >> 8) & 0xf;
  DAT_ram_010d40b7 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:000194a6  add -0x8,sp
ram:000194a8  st.w lp,0x4[sp]
ram:000194ac  st.w r29,0x0[sp]
ram:000194b0  mov r6,r29
ram:000194b2  zxh r29
ram:000194b4  jarl 0x0000a600,lp
ram:000194b8  mov r29,r17
ram:000194ba  mov r17,r16
ram:000194bc  sar 0x8,r16
ram:000194be  andi 0xf,r16,r15
ram:000194c2  mov r15,r14
ram:000194c4  zxb r14
ram:000194c6  mov r14,r13
ram:000194c8  movhi 0x10d,r0,r12
ram:000194cc  ld.b 0x40b6[r12],r12
ram:000194d0  movea 0xf0,r0,r18
ram:000194d4  and r18,r12
ram:000194d6  andi 0xf,r13,r11
ram:000194da  or r11,r12
ram:000194dc  movhi 0x10d,r0,r1
ram:000194e0  st.b r12,0x40b6[r1]
ram:000194e4  mov r29,r10
ram:000194e6  andi 0xff,r10,r17
ram:000194ea  mov r17,r16
ram:000194ec  zxb r16
ram:000194ee  mov r16,r15
ram:000194f0  movhi 0x10d,r0,r1
ram:000194f4  st.b r15,0x40b7[r1]
ram:000194f8  jarl 0x0000a5ce,lp
ram:000194fc  ld.w 0x4[sp],lp
ram:00019500  ld.w 0x0[sp],r29
ram:00019504  add 0x8,sp
ram:00019506  jmp [lp]
*/
