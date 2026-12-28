// raw_189_b2_3_get @ ram:000197ce  (82 bytes)

/* Reads frame 189 byte 2, 3 with interrupts off */

uint raw_189_b2_3_get(void)

{
  uint uVar1;
  uint uVar2;
  
  can_global_irq_disable();
  uVar2 = (uint)DAT_ram_010d4a36;
  uVar1 = (uint)DAT_ram_010d4a37;
  can_global_irq_restore();
  return (uVar2 & 0xf) << 8 | uVar1;
}


/* ---- disassembly ----
ram:000197ce  add -0x8,sp
ram:000197d0  st.w lp,0x4[sp]
ram:000197d4  st.w r29,0x0[sp]
ram:000197d8  mov 0x0,r29
ram:000197da  jarl 0x0000a600,lp
ram:000197de  movhi 0x10d,r0,r17
ram:000197e2  ld.b 0x4a36[r17],r17
ram:000197e6  zxh r17
ram:000197e8  andi 0xf,r17,r17
ram:000197ec  mov r17,r16
ram:000197ee  mov r16,r15
ram:000197f0  shl 0x8,r15
ram:000197f2  mov r15,r14
ram:000197f4  zxh r14
ram:000197f6  mov r14,r29
ram:000197f8  movhi 0x10d,r0,r13
ram:000197fc  ld.bu 0x4a37[r13],r13
ram:00019800  mov r13,r12
ram:00019802  mov r12,r11
ram:00019804  or r11,r29
ram:00019806  zxh r29
ram:00019808  jarl 0x0000a5ce,lp
ram:0001980c  mov r29,r10
ram:0001980e  mov r10,r11
ram:00019810  zxh r11
ram:00019812  mov r11,r10
ram:00019814  ld.w 0x4[sp],lp
ram:00019818  ld.w 0x0[sp],r29
ram:0001981c  add 0x8,sp
ram:0001981e  jmp [lp]
*/
