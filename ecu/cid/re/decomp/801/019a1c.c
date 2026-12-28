// raw_ls_445_b0_1_set @ ram:00019a1c  (88 bytes)

/* Writes frame LS 445 byte 0, 1 with interrupts off: b0 = b0 & 0x7f | param_2 << 7 b1 = param_1 */

void raw_ls_445_b0_1_set(undefined1 param_1,char param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4a58 = DAT_ram_010d4a58 & 0x7f | param_2 << 7;
  DAT_ram_010d4a59 = param_1;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00019a1c  add -0xc,sp
ram:00019a1e  st.w lp,0x8[sp]
ram:00019a22  st.w r28,0x4[sp]
ram:00019a26  st.w r29,0x0[sp]
ram:00019a2a  mov r6,r29
ram:00019a2c  zxb r29
ram:00019a2e  mov r7,r28
ram:00019a30  zxb r28
ram:00019a32  jarl 0x0000a600,lp
ram:00019a36  mov r28,r17
ram:00019a38  movhi 0x10d,r0,r16
ram:00019a3c  ld.b 0x4a58[r16],r16
ram:00019a40  movea 0x7f,r0,r18
ram:00019a44  and r18,r16
ram:00019a46  andi 0x1,r17,r15
ram:00019a4a  shl 0x7,r15
ram:00019a4c  or r15,r16
ram:00019a4e  movhi 0x10d,r0,r1
ram:00019a52  st.b r16,0x4a58[r1]
ram:00019a56  mov r29,r14
ram:00019a58  movhi 0x10d,r0,r1
ram:00019a5c  st.b r14,0x4a59[r1]
ram:00019a60  jarl 0x0000a5ce,lp
ram:00019a64  ld.w 0x8[sp],lp
ram:00019a68  ld.w 0x0[sp],r29
ram:00019a6c  ld.w 0x4[sp],r28
ram:00019a70  add 0xc,sp
ram:00019a72  jmp [lp]
*/
