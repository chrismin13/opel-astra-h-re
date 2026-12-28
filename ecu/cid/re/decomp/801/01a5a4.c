// raw_ls_305_b0_2_set @ ram:0001a5a4  (110 bytes)

/* Writes frame LS 305 byte 0, 2 with interrupts off: b0 = b0 & 0xbf | (param_2 & 1) << 6 b2 = b2 &
   0xbf | (param_1 & 1) << 6 */

void raw_ls_305_b0_2_set(byte param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4b00 = DAT_ram_010d4b00 & 0xbf | (param_2 & 1) << 6;
  DAT_ram_010d4b02 = DAT_ram_010d4b02 & 0xbf | (param_1 & 1) << 6;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a5a4  add -0xc,sp
ram:0001a5a6  st.w lp,0x8[sp]
ram:0001a5aa  st.w r28,0x4[sp]
ram:0001a5ae  st.w r29,0x0[sp]
ram:0001a5b2  mov r6,r29
ram:0001a5b4  zxb r29
ram:0001a5b6  mov r7,r28
ram:0001a5b8  zxb r28
ram:0001a5ba  jarl 0x0000a600,lp
ram:0001a5be  mov r28,r17
ram:0001a5c0  movhi 0x10d,r0,r16
ram:0001a5c4  ld.b 0x4b00[r16],r16
ram:0001a5c8  movea 0xbf,r0,r18
ram:0001a5cc  and r18,r16
ram:0001a5ce  andi 0x1,r17,r15
ram:0001a5d2  shl 0x6,r15
ram:0001a5d4  or r15,r16
ram:0001a5d6  movhi 0x10d,r0,r1
ram:0001a5da  st.b r16,0x4b00[r1]
ram:0001a5de  mov r29,r14
ram:0001a5e0  movhi 0x10d,r0,r13
ram:0001a5e4  ld.b 0x4b02[r13],r13
ram:0001a5e8  movea 0xbf,r0,r18
ram:0001a5ec  and r18,r13
ram:0001a5ee  andi 0x1,r14,r12
ram:0001a5f2  shl 0x6,r12
ram:0001a5f4  or r12,r13
ram:0001a5f6  movhi 0x10d,r0,r1
ram:0001a5fa  st.b r13,0x4b02[r1]
ram:0001a5fe  jarl 0x0000a5ce,lp
ram:0001a602  ld.w 0x8[sp],lp
ram:0001a606  ld.w 0x0[sp],r29
ram:0001a60a  ld.w 0x4[sp],r28
ram:0001a60e  add 0xc,sp
ram:0001a610  jmp [lp]
*/
