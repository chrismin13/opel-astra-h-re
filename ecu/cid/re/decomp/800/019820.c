// raw_188_b2_3_set @ ram:00019820  (78 bytes)

/* Writes frame 188 byte 2, 3 with interrupts off: b2 = (undefined1)((param_1 & 0xffff) >> 8) b3 =
   (undefined1)(param_1 & 0xffff) */

void raw_188_b2_3_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d4112 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d4113 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00019820  add -0x8,sp
ram:00019822  st.w lp,0x4[sp]
ram:00019826  st.w r29,0x0[sp]
ram:0001982a  mov r6,r29
ram:0001982c  zxh r29
ram:0001982e  jarl 0x0000a600,lp
ram:00019832  mov r29,r17
ram:00019834  mov r17,r16
ram:00019836  sar 0x8,r16
ram:00019838  andi 0xff,r16,r15
ram:0001983c  mov r15,r14
ram:0001983e  zxb r14
ram:00019840  mov r14,r13
ram:00019842  movhi 0x10d,r0,r1
ram:00019846  st.b r13,0x4112[r1]
ram:0001984a  mov r29,r12
ram:0001984c  andi 0xff,r12,r11
ram:00019850  mov r11,r10
ram:00019852  zxb r10
ram:00019854  mov r10,r17
ram:00019856  movhi 0x10d,r0,r1
ram:0001985a  st.b r17,0x4113[r1]
ram:0001985e  jarl 0x0000a5ce,lp
ram:00019862  ld.w 0x4[sp],lp
ram:00019866  ld.w 0x0[sp],r29
ram:0001986a  add 0x8,sp
ram:0001986c  jmp [lp]
*/
