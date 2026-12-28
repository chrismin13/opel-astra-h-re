// raw_ls_230_b3_4_set @ ram:0001a774  (78 bytes)

/* Writes frame LS 230 byte 3, 4 with interrupts off: b3 = (undefined1)((param_1 & 0xffff) >> 8) b4
   = (undefined1)(param_1 & 0xffff) */

void raw_ls_230_b3_4_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d4b0f = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d4b10 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a774  add -0x8,sp
ram:0001a776  st.w lp,0x4[sp]
ram:0001a77a  st.w r29,0x0[sp]
ram:0001a77e  mov r6,r29
ram:0001a780  zxh r29
ram:0001a782  jarl 0x0000a600,lp
ram:0001a786  mov r29,r17
ram:0001a788  mov r17,r16
ram:0001a78a  sar 0x8,r16
ram:0001a78c  andi 0xff,r16,r15
ram:0001a790  mov r15,r14
ram:0001a792  zxb r14
ram:0001a794  mov r14,r13
ram:0001a796  movhi 0x10d,r0,r1
ram:0001a79a  st.b r13,0x4b0f[r1]
ram:0001a79e  mov r29,r12
ram:0001a7a0  andi 0xff,r12,r11
ram:0001a7a4  mov r11,r10
ram:0001a7a6  zxb r10
ram:0001a7a8  mov r10,r17
ram:0001a7aa  movhi 0x10d,r0,r1
ram:0001a7ae  st.b r17,0x4b10[r1]
ram:0001a7b2  jarl 0x0000a5ce,lp
ram:0001a7b6  ld.w 0x4[sp],lp
ram:0001a7ba  ld.w 0x0[sp],r29
ram:0001a7be  add 0x8,sp
ram:0001a7c0  jmp [lp]
*/
