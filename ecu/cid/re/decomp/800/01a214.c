// raw_ls_375_b0_1_set @ ram:0001a214  (86 bytes)

/* Writes frame LS 375 byte 0, 1 with interrupts off: b0 = b0 & 0xfe | param_2 & 1 b1 = param_1 */

void raw_ls_375_b0_1_set(undefined1 param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d41c8 = DAT_ram_010d41c8 & 0xfe | param_2 & 1;
  DAT_ram_010d41c9 = param_1;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a214  add -0xc,sp
ram:0001a216  st.w lp,0x8[sp]
ram:0001a21a  st.w r28,0x4[sp]
ram:0001a21e  st.w r29,0x0[sp]
ram:0001a222  mov r6,r29
ram:0001a224  zxb r29
ram:0001a226  mov r7,r28
ram:0001a228  zxb r28
ram:0001a22a  jarl 0x0000a600,lp
ram:0001a22e  mov r28,r17
ram:0001a230  movhi 0x10d,r0,r16
ram:0001a234  ld.b 0x41c8[r16],r16
ram:0001a238  movea 0xfe,r0,r18
ram:0001a23c  and r18,r16
ram:0001a23e  andi 0x1,r17,r15
ram:0001a242  or r15,r16
ram:0001a244  movhi 0x10d,r0,r1
ram:0001a248  st.b r16,0x41c8[r1]
ram:0001a24c  mov r29,r14
ram:0001a24e  movhi 0x10d,r0,r1
ram:0001a252  st.b r14,0x41c9[r1]
ram:0001a256  jarl 0x0000a5ce,lp
ram:0001a25a  ld.w 0x8[sp],lp
ram:0001a25e  ld.w 0x0[sp],r29
ram:0001a262  ld.w 0x4[sp],r28
ram:0001a266  add 0xc,sp
ram:0001a268  jmp [lp]
*/
