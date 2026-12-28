// raw_680_b4_5_set @ ram:0001935a  (78 bytes)

/* Writes frame 680 byte 4, 5 with interrupts off: b4 = (undefined1)((param_1 & 0xffff) >> 8) b5 =
   (undefined1)(param_1 & 0xffff) */

void raw_680_b4_5_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d4098 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d4099 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001935a  add -0x8,sp
ram:0001935c  st.w lp,0x4[sp]
ram:00019360  st.w r29,0x0[sp]
ram:00019364  mov r6,r29
ram:00019366  zxh r29
ram:00019368  jarl 0x0000a600,lp
ram:0001936c  mov r29,r17
ram:0001936e  mov r17,r16
ram:00019370  sar 0x8,r16
ram:00019372  andi 0xff,r16,r15
ram:00019376  mov r15,r14
ram:00019378  zxb r14
ram:0001937a  mov r14,r13
ram:0001937c  movhi 0x10d,r0,r1
ram:00019380  st.b r13,0x4098[r1]
ram:00019384  mov r29,r12
ram:00019386  andi 0xff,r12,r11
ram:0001938a  mov r11,r10
ram:0001938c  zxb r10
ram:0001938e  mov r10,r17
ram:00019390  movhi 0x10d,r0,r1
ram:00019394  st.b r17,0x4099[r1]
ram:00019398  jarl 0x0000a5ce,lp
ram:0001939c  ld.w 0x4[sp],lp
ram:000193a0  ld.w 0x0[sp],r29
ram:000193a4  add 0x8,sp
ram:000193a6  jmp [lp]
*/
