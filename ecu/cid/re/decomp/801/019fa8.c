// raw_ls_530_b0_2_set @ ram:00019fa8  (88 bytes)

/* Writes frame LS 530 byte 0, 2 with interrupts off: b0 = b0 & 0x7f | param_2 << 7 b2 = param_1 */

void raw_ls_530_b0_2_set(undefined1 param_1,char param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4adc = DAT_ram_010d4adc & 0x7f | param_2 << 7;
  DAT_ram_010d4ade = param_1;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00019fa8  add -0xc,sp
ram:00019faa  st.w lp,0x8[sp]
ram:00019fae  st.w r28,0x4[sp]
ram:00019fb2  st.w r29,0x0[sp]
ram:00019fb6  mov r6,r29
ram:00019fb8  zxb r29
ram:00019fba  mov r7,r28
ram:00019fbc  zxb r28
ram:00019fbe  jarl 0x0000a600,lp
ram:00019fc2  mov r28,r17
ram:00019fc4  movhi 0x10d,r0,r16
ram:00019fc8  ld.b 0x4adc[r16],r16
ram:00019fcc  movea 0x7f,r0,r18
ram:00019fd0  and r18,r16
ram:00019fd2  andi 0x1,r17,r15
ram:00019fd6  shl 0x7,r15
ram:00019fd8  or r15,r16
ram:00019fda  movhi 0x10d,r0,r1
ram:00019fde  st.b r16,0x4adc[r1]
ram:00019fe2  mov r29,r14
ram:00019fe4  movhi 0x10d,r0,r1
ram:00019fe8  st.b r14,0x4ade[r1]
ram:00019fec  jarl 0x0000a5ce,lp
ram:00019ff0  ld.w 0x8[sp],lp
ram:00019ff4  ld.w 0x0[sp],r29
ram:00019ff8  ld.w 0x4[sp],r28
ram:00019ffc  add 0xc,sp
ram:00019ffe  jmp [lp]
*/
