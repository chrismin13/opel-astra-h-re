// raw_680_b4_5_get @ ram:000193a8  (76 bytes)

/* Reads frame 680 byte 4, 5 with interrupts off */

undefined2 raw_680_b4_5_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d4098,DAT_ram_010d4099);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:000193a8  add -0x8,sp
ram:000193aa  st.w lp,0x4[sp]
ram:000193ae  st.w r29,0x0[sp]
ram:000193b2  mov 0x0,r29
ram:000193b4  jarl 0x0000a600,lp
ram:000193b8  movhi 0x10d,r0,r17
ram:000193bc  ld.bu 0x4098[r17],r17
ram:000193c0  mov r17,r16
ram:000193c2  mov r16,r15
ram:000193c4  shl 0x8,r15
ram:000193c6  mov r15,r14
ram:000193c8  zxh r14
ram:000193ca  mov r14,r29
ram:000193cc  movhi 0x10d,r0,r13
ram:000193d0  ld.bu 0x4099[r13],r13
ram:000193d4  mov r13,r12
ram:000193d6  mov r12,r11
ram:000193d8  or r11,r29
ram:000193da  zxh r29
ram:000193dc  jarl 0x0000a5ce,lp
ram:000193e0  mov r29,r10
ram:000193e2  mov r10,r11
ram:000193e4  zxh r11
ram:000193e6  mov r11,r10
ram:000193e8  ld.w 0x4[sp],lp
ram:000193ec  ld.w 0x0[sp],r29
ram:000193f0  add 0x8,sp
ram:000193f2  jmp [lp]
*/
