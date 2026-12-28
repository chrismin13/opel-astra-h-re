// raw_ls_350_b0_set @ ram:0001a38c  (110 bytes)

/* Writes frame LS 350 byte 0 with interrupts off: b0 = b0 & 0xe7 | (param_2 & 1) << 3 | (param_1 &
   1) << 4 */

void raw_ls_350_b0_set(byte param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4af8 = DAT_ram_010d4af8 & 0xe7 | (param_2 & 1) << 3 | (param_1 & 1) << 4;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a38c  add -0xc,sp
ram:0001a38e  st.w lp,0x8[sp]
ram:0001a392  st.w r28,0x4[sp]
ram:0001a396  st.w r29,0x0[sp]
ram:0001a39a  mov r6,r29
ram:0001a39c  zxb r29
ram:0001a39e  mov r7,r28
ram:0001a3a0  zxb r28
ram:0001a3a2  jarl 0x0000a600,lp
ram:0001a3a6  mov r28,r17
ram:0001a3a8  movhi 0x10d,r0,r16
ram:0001a3ac  ld.b 0x4af8[r16],r16
ram:0001a3b0  movea 0xf7,r0,r18
ram:0001a3b4  and r18,r16
ram:0001a3b6  andi 0x1,r17,r15
ram:0001a3ba  shl 0x3,r15
ram:0001a3bc  or r15,r16
ram:0001a3be  movhi 0x10d,r0,r1
ram:0001a3c2  st.b r16,0x4af8[r1]
ram:0001a3c6  mov r29,r14
ram:0001a3c8  movhi 0x10d,r0,r13
ram:0001a3cc  ld.b 0x4af8[r13],r13
ram:0001a3d0  movea 0xef,r0,r18
ram:0001a3d4  and r18,r13
ram:0001a3d6  andi 0x1,r14,r12
ram:0001a3da  shl 0x4,r12
ram:0001a3dc  or r12,r13
ram:0001a3de  movhi 0x10d,r0,r1
ram:0001a3e2  st.b r13,0x4af8[r1]
ram:0001a3e6  jarl 0x0000a5ce,lp
ram:0001a3ea  ld.w 0x8[sp],lp
ram:0001a3ee  ld.w 0x0[sp],r29
ram:0001a3f2  ld.w 0x4[sp],r28
ram:0001a3f6  add 0xc,sp
ram:0001a3f8  jmp [lp]
*/
