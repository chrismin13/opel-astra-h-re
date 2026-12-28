// raw_ls_305_b5_set @ ram:0001a612  (110 bytes)

/* Writes frame LS 305 byte 5 with interrupts off: b5 = b5 & 0xcf | (param_2 & 1) << 5 | (param_1 &
   1) << 4 */

void raw_ls_305_b5_set(byte param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d41dd = DAT_ram_010d41dd & 0xcf | (param_2 & 1) << 5 | (param_1 & 1) << 4;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a612  add -0xc,sp
ram:0001a614  st.w lp,0x8[sp]
ram:0001a618  st.w r28,0x4[sp]
ram:0001a61c  st.w r29,0x0[sp]
ram:0001a620  mov r6,r29
ram:0001a622  zxb r29
ram:0001a624  mov r7,r28
ram:0001a626  zxb r28
ram:0001a628  jarl 0x0000a600,lp
ram:0001a62c  mov r28,r17
ram:0001a62e  movhi 0x10d,r0,r16
ram:0001a632  ld.b 0x41dd[r16],r16
ram:0001a636  movea 0xdf,r0,r18
ram:0001a63a  and r18,r16
ram:0001a63c  andi 0x1,r17,r15
ram:0001a640  shl 0x5,r15
ram:0001a642  or r15,r16
ram:0001a644  movhi 0x10d,r0,r1
ram:0001a648  st.b r16,0x41dd[r1]
ram:0001a64c  mov r29,r14
ram:0001a64e  movhi 0x10d,r0,r13
ram:0001a652  ld.b 0x41dd[r13],r13
ram:0001a656  movea 0xef,r0,r18
ram:0001a65a  and r18,r13
ram:0001a65c  andi 0x1,r14,r12
ram:0001a660  shl 0x4,r12
ram:0001a662  or r12,r13
ram:0001a664  movhi 0x10d,r0,r1
ram:0001a668  st.b r13,0x41dd[r1]
ram:0001a66c  jarl 0x0000a5ce,lp
ram:0001a670  ld.w 0x8[sp],lp
ram:0001a674  ld.w 0x0[sp],r29
ram:0001a678  ld.w 0x4[sp],r28
ram:0001a67c  add 0xc,sp
ram:0001a67e  jmp [lp]
*/
