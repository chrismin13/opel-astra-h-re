// raw_697_b6_7_set @ ram:00019ce6  (78 bytes)

/* Writes frame 697 byte 6, 7 with interrupts off: b6 = (undefined1)((param_1 & 0xffff) >> 8) b7 =
   (undefined1)(param_1 & 0xffff) */

void raw_697_b6_7_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d3fd2 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d3fd3 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00019ce6  add -0x8,sp
ram:00019ce8  st.w lp,0x4[sp]
ram:00019cec  st.w r29,0x0[sp]
ram:00019cf0  mov r6,r29
ram:00019cf2  zxh r29
ram:00019cf4  jarl 0x0000a600,lp
ram:00019cf8  mov r29,r17
ram:00019cfa  mov r17,r16
ram:00019cfc  sar 0x8,r16
ram:00019cfe  andi 0xff,r16,r15
ram:00019d02  mov r15,r14
ram:00019d04  zxb r14
ram:00019d06  mov r14,r13
ram:00019d08  movhi 0x10d,r0,r1
ram:00019d0c  st.b r13,0x3fd2[r1]
ram:00019d10  mov r29,r12
ram:00019d12  andi 0xff,r12,r11
ram:00019d16  mov r11,r10
ram:00019d18  zxb r10
ram:00019d1a  mov r10,r17
ram:00019d1c  movhi 0x10d,r0,r1
ram:00019d20  st.b r17,0x3fd3[r1]
ram:00019d24  jarl 0x0000a5ce,lp
ram:00019d28  ld.w 0x4[sp],lp
ram:00019d2c  ld.w 0x0[sp],r29
ram:00019d30  add 0x8,sp
ram:00019d32  jmp [lp]
*/
