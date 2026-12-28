// raw_ls_170_b0_set @ ram:0001a91c  (110 bytes)

/* Writes frame LS 170 byte 0 with interrupts off: b0 = b0 & 0x3f | param_2 << 7 | (param_1 & 1) <<
   6 */

void raw_ls_170_b0_set(byte param_1,char param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4b20 = DAT_ram_010d4b20 & 0x3f | param_2 << 7 | (param_1 & 1) << 6;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a91c  add -0xc,sp
ram:0001a91e  st.w lp,0x8[sp]
ram:0001a922  st.w r28,0x4[sp]
ram:0001a926  st.w r29,0x0[sp]
ram:0001a92a  mov r6,r29
ram:0001a92c  zxb r29
ram:0001a92e  mov r7,r28
ram:0001a930  zxb r28
ram:0001a932  jarl 0x0000a600,lp
ram:0001a936  mov r28,r17
ram:0001a938  movhi 0x10d,r0,r16
ram:0001a93c  ld.b 0x4b20[r16],r16
ram:0001a940  movea 0x7f,r0,r18
ram:0001a944  and r18,r16
ram:0001a946  andi 0x1,r17,r15
ram:0001a94a  shl 0x7,r15
ram:0001a94c  or r15,r16
ram:0001a94e  movhi 0x10d,r0,r1
ram:0001a952  st.b r16,0x4b20[r1]
ram:0001a956  mov r29,r14
ram:0001a958  movhi 0x10d,r0,r13
ram:0001a95c  ld.b 0x4b20[r13],r13
ram:0001a960  movea 0xbf,r0,r18
ram:0001a964  and r18,r13
ram:0001a966  andi 0x1,r14,r12
ram:0001a96a  shl 0x6,r12
ram:0001a96c  or r12,r13
ram:0001a96e  movhi 0x10d,r0,r1
ram:0001a972  st.b r13,0x4b20[r1]
ram:0001a976  jarl 0x0000a5ce,lp
ram:0001a97a  ld.w 0x8[sp],lp
ram:0001a97e  ld.w 0x0[sp],r29
ram:0001a982  ld.w 0x4[sp],r28
ram:0001a986  add 0xc,sp
ram:0001a988  jmp [lp]
*/
