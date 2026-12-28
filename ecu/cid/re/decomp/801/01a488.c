// raw_ls_350_b3_set @ ram:0001a488  (108 bytes)

/* Writes frame LS 350 byte 3 with interrupts off: b3 = b3 & 0xf8 | (param_2 & 1) << 2 | param_1 & 3
    */

void raw_ls_350_b3_set(byte param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4afb = DAT_ram_010d4afb & 0xf8 | (param_2 & 1) << 2 | param_1 & 3;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a488  add -0xc,sp
ram:0001a48a  st.w lp,0x8[sp]
ram:0001a48e  st.w r28,0x4[sp]
ram:0001a492  st.w r29,0x0[sp]
ram:0001a496  mov r6,r29
ram:0001a498  zxb r29
ram:0001a49a  mov r7,r28
ram:0001a49c  zxb r28
ram:0001a49e  jarl 0x0000a600,lp
ram:0001a4a2  mov r28,r17
ram:0001a4a4  movhi 0x10d,r0,r16
ram:0001a4a8  ld.b 0x4afb[r16],r16
ram:0001a4ac  movea 0xfb,r0,r18
ram:0001a4b0  and r18,r16
ram:0001a4b2  andi 0x1,r17,r15
ram:0001a4b6  shl 0x2,r15
ram:0001a4b8  or r15,r16
ram:0001a4ba  movhi 0x10d,r0,r1
ram:0001a4be  st.b r16,0x4afb[r1]
ram:0001a4c2  mov r29,r14
ram:0001a4c4  movhi 0x10d,r0,r13
ram:0001a4c8  ld.b 0x4afb[r13],r13
ram:0001a4cc  movea 0xfc,r0,r18
ram:0001a4d0  and r18,r13
ram:0001a4d2  andi 0x3,r14,r12
ram:0001a4d6  or r12,r13
ram:0001a4d8  movhi 0x10d,r0,r1
ram:0001a4dc  st.b r13,0x4afb[r1]
ram:0001a4e0  jarl 0x0000a5ce,lp
ram:0001a4e4  ld.w 0x8[sp],lp
ram:0001a4e8  ld.w 0x0[sp],r29
ram:0001a4ec  ld.w 0x4[sp],r28
ram:0001a4f0  add 0xc,sp
ram:0001a4f2  jmp [lp]
*/
