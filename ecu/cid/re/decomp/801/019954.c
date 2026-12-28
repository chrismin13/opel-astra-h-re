// raw_180_b4_5_set @ ram:00019954  (120 bytes)

/* Writes frame 180 byte 4, 5 with interrupts off: b4 = b4 & 0xf8 | (byte)((int)(uint)param_1 >> 2)
   & 7 b5 = b5 & 0x3f | param_1 << 6 */

void raw_180_b4_5_set(byte param_1)

{
  can_global_irq_disable();
  DAT_ram_010d4a44 = DAT_ram_010d4a44 & 0xf8 | (byte)((int)(uint)param_1 >> 2) & 7;
  DAT_ram_010d4a45 = DAT_ram_010d4a45 & 0x3f | param_1 << 6;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00019954  add -0x8,sp
ram:00019956  st.w lp,0x4[sp]
ram:0001995a  st.w r29,0x0[sp]
ram:0001995e  mov r6,r29
ram:00019960  zxb r29
ram:00019962  jarl 0x0000a600,lp
ram:00019966  mov r29,r17
ram:00019968  mov r17,r16
ram:0001996a  sar 0x2,r16
ram:0001996c  andi 0x7,r16,r15
ram:00019970  mov r15,r14
ram:00019972  zxb r14
ram:00019974  mov r14,r13
ram:00019976  movhi 0x10d,r0,r12
ram:0001997a  ld.b 0x4a44[r12],r12
ram:0001997e  movea 0xf8,r0,r18
ram:00019982  and r18,r12
ram:00019984  andi 0x7,r13,r11
ram:00019988  or r11,r12
ram:0001998a  movhi 0x10d,r0,r1
ram:0001998e  st.b r12,0x4a44[r1]
ram:00019992  mov r29,r10
ram:00019994  andi 0x3,r10,r17
ram:00019998  mov r17,r16
ram:0001999a  zxb r16
ram:0001999c  mov r16,r15
ram:0001999e  movhi 0x10d,r0,r14
ram:000199a2  ld.b 0x4a45[r14],r14
ram:000199a6  movea 0x3f,r0,r18
ram:000199aa  and r18,r14
ram:000199ac  andi 0x3,r15,r13
ram:000199b0  shl 0x6,r13
ram:000199b2  or r13,r14
ram:000199b4  movhi 0x10d,r0,r1
ram:000199b8  st.b r14,0x4a45[r1]
ram:000199bc  jarl 0x0000a5ce,lp
ram:000199c0  ld.w 0x4[sp],lp
ram:000199c4  ld.w 0x0[sp],r29
ram:000199c8  add 0x8,sp
ram:000199ca  jmp [lp]
*/
