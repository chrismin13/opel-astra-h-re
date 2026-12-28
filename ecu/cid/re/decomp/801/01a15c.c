// raw_ls_470_b0_set @ ram:0001a15c  (108 bytes)

/* Writes frame LS 470 byte 0 with interrupts off: b0 = b0 & 0xf0 | (param_2 & 1) << 3 | param_1 & 7
    */

void raw_ls_470_b0_set(byte param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4ae4 = DAT_ram_010d4ae4 & 0xf0 | (param_2 & 1) << 3 | param_1 & 7;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a15c  add -0xc,sp
ram:0001a15e  st.w lp,0x8[sp]
ram:0001a162  st.w r28,0x4[sp]
ram:0001a166  st.w r29,0x0[sp]
ram:0001a16a  mov r6,r29
ram:0001a16c  zxb r29
ram:0001a16e  mov r7,r28
ram:0001a170  zxb r28
ram:0001a172  jarl 0x0000a600,lp
ram:0001a176  mov r28,r17
ram:0001a178  movhi 0x10d,r0,r16
ram:0001a17c  ld.b 0x4ae4[r16],r16
ram:0001a180  movea 0xf7,r0,r18
ram:0001a184  and r18,r16
ram:0001a186  andi 0x1,r17,r15
ram:0001a18a  shl 0x3,r15
ram:0001a18c  or r15,r16
ram:0001a18e  movhi 0x10d,r0,r1
ram:0001a192  st.b r16,0x4ae4[r1]
ram:0001a196  mov r29,r14
ram:0001a198  movhi 0x10d,r0,r13
ram:0001a19c  ld.b 0x4ae4[r13],r13
ram:0001a1a0  movea 0xf8,r0,r18
ram:0001a1a4  and r18,r13
ram:0001a1a6  andi 0x7,r14,r12
ram:0001a1aa  or r12,r13
ram:0001a1ac  movhi 0x10d,r0,r1
ram:0001a1b0  st.b r13,0x4ae4[r1]
ram:0001a1b4  jarl 0x0000a5ce,lp
ram:0001a1b8  ld.w 0x8[sp],lp
ram:0001a1bc  ld.w 0x0[sp],r29
ram:0001a1c0  ld.w 0x4[sp],r28
ram:0001a1c4  add 0xc,sp
ram:0001a1c6  jmp [lp]
*/
