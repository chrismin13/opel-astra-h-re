// raw_696_b6_7_set @ ram:000192c0  (78 bytes)

/* Writes frame 696 byte 6, 7 with interrupts off: b6 = (undefined1)((param_1 & 0xffff) >> 8) b7 =
   (undefined1)(param_1 & 0xffff) */

void raw_696_b6_7_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d49aa = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d49ab = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:000192c0  add -0x8,sp
ram:000192c2  st.w lp,0x4[sp]
ram:000192c6  st.w r29,0x0[sp]
ram:000192ca  mov r6,r29
ram:000192cc  zxh r29
ram:000192ce  jarl 0x0000a600,lp
ram:000192d2  mov r29,r17
ram:000192d4  mov r17,r16
ram:000192d6  sar 0x8,r16
ram:000192d8  andi 0xff,r16,r15
ram:000192dc  mov r15,r14
ram:000192de  zxb r14
ram:000192e0  mov r14,r13
ram:000192e2  movhi 0x10d,r0,r1
ram:000192e6  st.b r13,0x49aa[r1]
ram:000192ea  mov r29,r12
ram:000192ec  andi 0xff,r12,r11
ram:000192f0  mov r11,r10
ram:000192f2  zxb r10
ram:000192f4  mov r10,r17
ram:000192f6  movhi 0x10d,r0,r1
ram:000192fa  st.b r17,0x49ab[r1]
ram:000192fe  jarl 0x0000a5ce,lp
ram:00019302  ld.w 0x4[sp],lp
ram:00019306  ld.w 0x0[sp],r29
ram:0001930a  add 0x8,sp
ram:0001930c  jmp [lp]
*/
