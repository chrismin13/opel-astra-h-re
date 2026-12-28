// raw_188_b2_3_get @ ram:000198bc  (76 bytes)

/* Reads frame 188 byte 2, 3 with interrupts off */

undefined2 raw_188_b2_3_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d4a3a,DAT_ram_010d4a3b);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:000198bc  add -0x8,sp
ram:000198be  st.w lp,0x4[sp]
ram:000198c2  st.w r29,0x0[sp]
ram:000198c6  mov 0x0,r29
ram:000198c8  jarl 0x0000a600,lp
ram:000198cc  movhi 0x10d,r0,r17
ram:000198d0  ld.bu 0x4a3a[r17],r17
ram:000198d4  mov r17,r16
ram:000198d6  mov r16,r15
ram:000198d8  shl 0x8,r15
ram:000198da  mov r15,r14
ram:000198dc  zxh r14
ram:000198de  mov r14,r29
ram:000198e0  movhi 0x10d,r0,r13
ram:000198e4  ld.bu 0x4a3b[r13],r13
ram:000198e8  mov r13,r12
ram:000198ea  mov r12,r11
ram:000198ec  or r11,r29
ram:000198ee  zxh r29
ram:000198f0  jarl 0x0000a5ce,lp
ram:000198f4  mov r29,r10
ram:000198f6  mov r10,r11
ram:000198f8  zxh r11
ram:000198fa  mov r11,r10
ram:000198fc  ld.w 0x4[sp],lp
ram:00019900  ld.w 0x0[sp],r29
ram:00019904  add 0x8,sp
ram:00019906  jmp [lp]
*/
