// raw_4e0_b5_6_set @ ram:00019e1a  (78 bytes)

/* Writes frame 4E0 byte 5, 6 with interrupts off: b5 = (undefined1)((param_1 & 0xffff) >> 8) b6 =
   (undefined1)(param_1 & 0xffff) */

void raw_4e0_b5_6_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d41a9 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d41aa = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00019e1a  add -0x8,sp
ram:00019e1c  st.w lp,0x4[sp]
ram:00019e20  st.w r29,0x0[sp]
ram:00019e24  mov r6,r29
ram:00019e26  zxh r29
ram:00019e28  jarl 0x0000a600,lp
ram:00019e2c  mov r29,r17
ram:00019e2e  mov r17,r16
ram:00019e30  sar 0x8,r16
ram:00019e32  andi 0xff,r16,r15
ram:00019e36  mov r15,r14
ram:00019e38  zxb r14
ram:00019e3a  mov r14,r13
ram:00019e3c  movhi 0x10d,r0,r1
ram:00019e40  st.b r13,0x41a9[r1]
ram:00019e44  mov r29,r12
ram:00019e46  andi 0xff,r12,r11
ram:00019e4a  mov r11,r10
ram:00019e4c  zxb r10
ram:00019e4e  mov r10,r17
ram:00019e50  movhi 0x10d,r0,r1
ram:00019e54  st.b r17,0x41aa[r1]
ram:00019e58  jarl 0x0000a5ce,lp
ram:00019e5c  ld.w 0x4[sp],lp
ram:00019e60  ld.w 0x0[sp],r29
ram:00019e64  add 0x8,sp
ram:00019e66  jmp [lp]
*/
