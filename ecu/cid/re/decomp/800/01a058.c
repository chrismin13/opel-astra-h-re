// raw_ls_530_b1_4_set @ ram:0001a058  (88 bytes)

/* Writes frame LS 530 byte 1, 4 with interrupts off: b1 = b1 & 0x7f | param_2 << 7 b4 = param_1 */

void raw_ls_530_b1_4_set(undefined1 param_1,char param_2)

{
  can_global_irq_disable();
  DAT_ram_010d41b5 = DAT_ram_010d41b5 & 0x7f | param_2 << 7;
  DAT_ram_010d41b8 = param_1;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a058  add -0xc,sp
ram:0001a05a  st.w lp,0x8[sp]
ram:0001a05e  st.w r28,0x4[sp]
ram:0001a062  st.w r29,0x0[sp]
ram:0001a066  mov r6,r29
ram:0001a068  zxb r29
ram:0001a06a  mov r7,r28
ram:0001a06c  zxb r28
ram:0001a06e  jarl 0x0000a600,lp
ram:0001a072  mov r28,r17
ram:0001a074  movhi 0x10d,r0,r16
ram:0001a078  ld.b 0x41b5[r16],r16
ram:0001a07c  movea 0x7f,r0,r18
ram:0001a080  and r18,r16
ram:0001a082  andi 0x1,r17,r15
ram:0001a086  shl 0x7,r15
ram:0001a088  or r15,r16
ram:0001a08a  movhi 0x10d,r0,r1
ram:0001a08e  st.b r16,0x41b5[r1]
ram:0001a092  mov r29,r14
ram:0001a094  movhi 0x10d,r0,r1
ram:0001a098  st.b r14,0x41b8[r1]
ram:0001a09c  jarl 0x0000a5ce,lp
ram:0001a0a0  ld.w 0x8[sp],lp
ram:0001a0a4  ld.w 0x0[sp],r29
ram:0001a0a8  ld.w 0x4[sp],r28
ram:0001a0ac  add 0xc,sp
ram:0001a0ae  jmp [lp]
*/
