// raw_4e8_b2_3_set @ ram:0001955a  (78 bytes)

/* Writes frame 4E8 byte 2, 3 with interrupts off: b2 = (undefined1)((param_1 & 0xffff) >> 8) b3 =
   (undefined1)(param_1 & 0xffff) */

void raw_4e8_b2_3_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d40c2 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d40c3 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001955a  add -0x8,sp
ram:0001955c  st.w lp,0x4[sp]
ram:00019560  st.w r29,0x0[sp]
ram:00019564  mov r6,r29
ram:00019566  zxh r29
ram:00019568  jarl 0x0000a600,lp
ram:0001956c  mov r29,r17
ram:0001956e  mov r17,r16
ram:00019570  sar 0x8,r16
ram:00019572  andi 0xff,r16,r15
ram:00019576  mov r15,r14
ram:00019578  zxb r14
ram:0001957a  mov r14,r13
ram:0001957c  movhi 0x10d,r0,r1
ram:00019580  st.b r13,0x40c2[r1]
ram:00019584  mov r29,r12
ram:00019586  andi 0xff,r12,r11
ram:0001958a  mov r11,r10
ram:0001958c  zxb r10
ram:0001958e  mov r10,r17
ram:00019590  movhi 0x10d,r0,r1
ram:00019594  st.b r17,0x40c3[r1]
ram:00019598  jarl 0x0000a5ce,lp
ram:0001959c  ld.w 0x4[sp],lp
ram:000195a0  ld.w 0x0[sp],r29
ram:000195a4  add 0x8,sp
ram:000195a6  jmp [lp]
*/
