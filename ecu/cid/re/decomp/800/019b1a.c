// raw_ls_400_b3_4_set @ ram:00019b1a  (78 bytes)

/* Writes frame LS 400 byte 3, 4 with interrupts off: b3 = (undefined1)((param_1 & 0xffff) >> 8) b4
   = (undefined1)(param_1 & 0xffff) */

void raw_ls_400_b3_4_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d413f = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d4140 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00019b1a  add -0x8,sp
ram:00019b1c  st.w lp,0x4[sp]
ram:00019b20  st.w r29,0x0[sp]
ram:00019b24  mov r6,r29
ram:00019b26  zxh r29
ram:00019b28  jarl 0x0000a600,lp
ram:00019b2c  mov r29,r17
ram:00019b2e  mov r17,r16
ram:00019b30  sar 0x8,r16
ram:00019b32  andi 0xff,r16,r15
ram:00019b36  mov r15,r14
ram:00019b38  zxb r14
ram:00019b3a  mov r14,r13
ram:00019b3c  movhi 0x10d,r0,r1
ram:00019b40  st.b r13,0x413f[r1]
ram:00019b44  mov r29,r12
ram:00019b46  andi 0xff,r12,r11
ram:00019b4a  mov r11,r10
ram:00019b4c  zxb r10
ram:00019b4e  mov r10,r17
ram:00019b50  movhi 0x10d,r0,r1
ram:00019b54  st.b r17,0x4140[r1]
ram:00019b58  jarl 0x0000a5ce,lp
ram:00019b5c  ld.w 0x4[sp],lp
ram:00019b60  ld.w 0x0[sp],r29
ram:00019b64  add 0x8,sp
ram:00019b66  jmp [lp]
*/
