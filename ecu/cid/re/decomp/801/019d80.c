// raw_691_b6_7_set @ ram:00019d80  (78 bytes)

/* Writes frame 691 byte 6, 7 with interrupts off: b6 = (undefined1)((param_1 & 0xffff) >> 8) b7 =
   (undefined1)(param_1 & 0xffff) */

void raw_691_b6_7_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d48f2 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d48f3 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00019d80  add -0x8,sp
ram:00019d82  st.w lp,0x4[sp]
ram:00019d86  st.w r29,0x0[sp]
ram:00019d8a  mov r6,r29
ram:00019d8c  zxh r29
ram:00019d8e  jarl 0x0000a600,lp
ram:00019d92  mov r29,r17
ram:00019d94  mov r17,r16
ram:00019d96  sar 0x8,r16
ram:00019d98  andi 0xff,r16,r15
ram:00019d9c  mov r15,r14
ram:00019d9e  zxb r14
ram:00019da0  mov r14,r13
ram:00019da2  movhi 0x10d,r0,r1
ram:00019da6  st.b r13,0x48f2[r1]
ram:00019daa  mov r29,r12
ram:00019dac  andi 0xff,r12,r11
ram:00019db0  mov r11,r10
ram:00019db2  zxb r10
ram:00019db4  mov r10,r17
ram:00019db6  movhi 0x10d,r0,r1
ram:00019dba  st.b r17,0x48f3[r1]
ram:00019dbe  jarl 0x0000a5ce,lp
ram:00019dc2  ld.w 0x4[sp],lp
ram:00019dc6  ld.w 0x0[sp],r29
ram:00019dca  add 0x8,sp
ram:00019dcc  jmp [lp]
*/
