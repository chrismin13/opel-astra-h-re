// raw_ls_235_b0_1_set @ ram:0001a6d0  (88 bytes)

/* Writes frame LS 235 byte 0, 1 with interrupts off: b0 = b0 & 0x7f | param_2 << 7 b1 = param_1 */

void raw_ls_235_b0_1_set(undefined1 param_1,char param_2)

{
  can_global_irq_disable();
  DAT_ram_010d41e0 = DAT_ram_010d41e0 & 0x7f | param_2 << 7;
  DAT_ram_010d41e1 = param_1;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a6d0  add -0xc,sp
ram:0001a6d2  st.w lp,0x8[sp]
ram:0001a6d6  st.w r28,0x4[sp]
ram:0001a6da  st.w r29,0x0[sp]
ram:0001a6de  mov r6,r29
ram:0001a6e0  zxb r29
ram:0001a6e2  mov r7,r28
ram:0001a6e4  zxb r28
ram:0001a6e6  jarl 0x0000a600,lp
ram:0001a6ea  mov r28,r17
ram:0001a6ec  movhi 0x10d,r0,r16
ram:0001a6f0  ld.b 0x41e0[r16],r16
ram:0001a6f4  movea 0x7f,r0,r18
ram:0001a6f8  and r18,r16
ram:0001a6fa  andi 0x1,r17,r15
ram:0001a6fe  shl 0x7,r15
ram:0001a700  or r15,r16
ram:0001a702  movhi 0x10d,r0,r1
ram:0001a706  st.b r16,0x41e0[r1]
ram:0001a70a  mov r29,r14
ram:0001a70c  movhi 0x10d,r0,r1
ram:0001a710  st.b r14,0x41e1[r1]
ram:0001a714  jarl 0x0000a5ce,lp
ram:0001a718  ld.w 0x8[sp],lp
ram:0001a71c  ld.w 0x0[sp],r29
ram:0001a720  ld.w 0x4[sp],r28
ram:0001a724  add 0xc,sp
ram:0001a726  jmp [lp]
*/
