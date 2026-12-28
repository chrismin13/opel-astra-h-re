// raw_ls_130_b1_2_set @ ram:0001ab1a  (78 bytes)

/* Writes frame LS 130 byte 1, 2 with interrupts off: b1 = (undefined1)((param_1 & 0xffff) >> 8) b2
   = (undefined1)(param_1 & 0xffff) */

void raw_ls_130_b1_2_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d4b39 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d4b3a = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001ab1a  add -0x8,sp
ram:0001ab1c  st.w lp,0x4[sp]
ram:0001ab20  st.w r29,0x0[sp]
ram:0001ab24  mov r6,r29
ram:0001ab26  zxh r29
ram:0001ab28  jarl 0x0000a600,lp
ram:0001ab2c  mov r29,r17
ram:0001ab2e  mov r17,r16
ram:0001ab30  sar 0x8,r16
ram:0001ab32  andi 0xff,r16,r15
ram:0001ab36  mov r15,r14
ram:0001ab38  zxb r14
ram:0001ab3a  mov r14,r13
ram:0001ab3c  movhi 0x10d,r0,r1
ram:0001ab40  st.b r13,0x4b39[r1]
ram:0001ab44  mov r29,r12
ram:0001ab46  andi 0xff,r12,r11
ram:0001ab4a  mov r11,r10
ram:0001ab4c  zxb r10
ram:0001ab4e  mov r10,r17
ram:0001ab50  movhi 0x10d,r0,r1
ram:0001ab54  st.b r17,0x4b3a[r1]
ram:0001ab58  jarl 0x0000a5ce,lp
ram:0001ab5c  ld.w 0x4[sp],lp
ram:0001ab60  ld.w 0x0[sp],r29
ram:0001ab64  add 0x8,sp
ram:0001ab66  jmp [lp]
*/
