// raw_180_b4_5_get @ ram:000199cc  (80 bytes)

/* Reads frame 180 byte 4, 5 with interrupts off */

byte raw_180_b4_5_get(void)

{
  byte bVar1;
  byte bVar2;
  
  can_global_irq_disable();
  bVar2 = DAT_ram_010d4a44 & 7;
  bVar1 = DAT_ram_010d4a45 >> 6;
  can_global_irq_restore();
  return bVar2 << 2 | bVar1;
}


/* ---- disassembly ----
ram:000199cc  add -0x8,sp
ram:000199ce  st.w lp,0x4[sp]
ram:000199d2  st.w r29,0x0[sp]
ram:000199d6  mov 0x0,r29
ram:000199d8  jarl 0x0000a600,lp
ram:000199dc  movhi 0x10d,r0,r17
ram:000199e0  ld.b 0x4a44[r17],r17
ram:000199e4  andi 0x7,r17,r17
ram:000199e8  mov r17,r16
ram:000199ea  shl 0x2,r16
ram:000199ec  mov r16,r15
ram:000199ee  zxb r15
ram:000199f0  mov r15,r29
ram:000199f2  movhi 0x10d,r0,r14
ram:000199f6  ld.b 0x4a45[r14],r14
ram:000199fa  shl 0x18,r14
ram:000199fc  shr 0x1e,r14
ram:000199fe  mov r14,r13
ram:00019a00  or r13,r29
ram:00019a02  zxb r29
ram:00019a04  jarl 0x0000a5ce,lp
ram:00019a08  mov r29,r12
ram:00019a0a  mov r12,r11
ram:00019a0c  zxb r11
ram:00019a0e  mov r11,r10
ram:00019a10  ld.w 0x4[sp],lp
ram:00019a14  ld.w 0x0[sp],r29
ram:00019a18  add 0x8,sp
ram:00019a1a  jmp [lp]
*/
