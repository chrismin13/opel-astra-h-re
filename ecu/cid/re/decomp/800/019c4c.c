// raw_698_b6_7_set @ ram:00019c4c  (78 bytes)

/* Writes frame 698 byte 6, 7 with interrupts off: b6 = (undefined1)((param_1 & 0xffff) >> 8) b7 =
   (undefined1)(param_1 & 0xffff) */

void raw_698_b6_7_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d3fda = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d3fdb = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00019c4c  add -0x8,sp
ram:00019c4e  st.w lp,0x4[sp]
ram:00019c52  st.w r29,0x0[sp]
ram:00019c56  mov r6,r29
ram:00019c58  zxh r29
ram:00019c5a  jarl 0x0000a600,lp
ram:00019c5e  mov r29,r17
ram:00019c60  mov r17,r16
ram:00019c62  sar 0x8,r16
ram:00019c64  andi 0xff,r16,r15
ram:00019c68  mov r15,r14
ram:00019c6a  zxb r14
ram:00019c6c  mov r14,r13
ram:00019c6e  movhi 0x10d,r0,r1
ram:00019c72  st.b r13,0x3fda[r1]
ram:00019c76  mov r29,r12
ram:00019c78  andi 0xff,r12,r11
ram:00019c7c  mov r11,r10
ram:00019c7e  zxb r10
ram:00019c80  mov r10,r17
ram:00019c82  movhi 0x10d,r0,r1
ram:00019c86  st.b r17,0x3fdb[r1]
ram:00019c8a  jarl 0x0000a5ce,lp
ram:00019c8e  ld.w 0x4[sp],lp
ram:00019c92  ld.w 0x0[sp],r29
ram:00019c96  add 0x8,sp
ram:00019c98  jmp [lp]
*/
