// raw_ls_108_b0_4_5_set @ ram:0001b0e0  (122 bytes)

/* Writes frame LS 108 byte 0, 4, 5 with interrupts off: b0 = b0 & 0xf7 | (param_2 & 1) << 3 b4 =
   (undefined1)((param_1 & 0xffff) >> 8) b5 = (undefined1)(param_1 & 0xffff) */

void raw_ls_108_b0_4_5_set(uint param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4224 = DAT_ram_010d4224 & 0xf7 | (param_2 & 1) << 3;
  DAT_ram_010d4228 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d4229 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001b0e0  add -0xc,sp
ram:0001b0e2  st.w lp,0x8[sp]
ram:0001b0e6  st.w r28,0x4[sp]
ram:0001b0ea  st.w r29,0x0[sp]
ram:0001b0ee  mov r6,r29
ram:0001b0f0  zxh r29
ram:0001b0f2  mov r7,r28
ram:0001b0f4  zxb r28
ram:0001b0f6  jarl 0x0000a600,lp
ram:0001b0fa  mov r28,r17
ram:0001b0fc  movhi 0x10d,r0,r16
ram:0001b100  ld.b 0x4224[r16],r16
ram:0001b104  movea 0xf7,r0,r18
ram:0001b108  and r18,r16
ram:0001b10a  andi 0x1,r17,r15
ram:0001b10e  shl 0x3,r15
ram:0001b110  or r15,r16
ram:0001b112  movhi 0x10d,r0,r1
ram:0001b116  st.b r16,0x4224[r1]
ram:0001b11a  mov r29,r14
ram:0001b11c  mov r14,r13
ram:0001b11e  sar 0x8,r13
ram:0001b120  andi 0xff,r13,r12
ram:0001b124  mov r12,r11
ram:0001b126  zxb r11
ram:0001b128  mov r11,r10
ram:0001b12a  movhi 0x10d,r0,r1
ram:0001b12e  st.b r10,0x4228[r1]
ram:0001b132  mov r29,r17
ram:0001b134  andi 0xff,r17,r16
ram:0001b138  mov r16,r15
ram:0001b13a  zxb r15
ram:0001b13c  mov r15,r14
ram:0001b13e  movhi 0x10d,r0,r1
ram:0001b142  st.b r14,0x4229[r1]
ram:0001b146  jarl 0x0000a5ce,lp
ram:0001b14a  ld.w 0x8[sp],lp
ram:0001b14e  ld.w 0x0[sp],r29
ram:0001b152  ld.w 0x4[sp],r28
ram:0001b156  add 0xc,sp
ram:0001b158  jmp [lp]
*/
