// raw_ls_530_b1_5_set @ ram:0001a0b0  (88 bytes)

/* Writes frame LS 530 byte 1, 5 with interrupts off: b1 = b1 & 0xf7 | (param_2 & 1) << 3 b5 =
   param_1 */

void raw_ls_530_b1_5_set(undefined1 param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d41b5 = DAT_ram_010d41b5 & 0xf7 | (param_2 & 1) << 3;
  DAT_ram_010d41b9 = param_1;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a0b0  add -0xc,sp
ram:0001a0b2  st.w lp,0x8[sp]
ram:0001a0b6  st.w r28,0x4[sp]
ram:0001a0ba  st.w r29,0x0[sp]
ram:0001a0be  mov r6,r29
ram:0001a0c0  zxb r29
ram:0001a0c2  mov r7,r28
ram:0001a0c4  zxb r28
ram:0001a0c6  jarl 0x0000a600,lp
ram:0001a0ca  mov r28,r17
ram:0001a0cc  movhi 0x10d,r0,r16
ram:0001a0d0  ld.b 0x41b5[r16],r16
ram:0001a0d4  movea 0xf7,r0,r18
ram:0001a0d8  and r18,r16
ram:0001a0da  andi 0x1,r17,r15
ram:0001a0de  shl 0x3,r15
ram:0001a0e0  or r15,r16
ram:0001a0e2  movhi 0x10d,r0,r1
ram:0001a0e6  st.b r16,0x41b5[r1]
ram:0001a0ea  mov r29,r14
ram:0001a0ec  movhi 0x10d,r0,r1
ram:0001a0f0  st.b r14,0x41b9[r1]
ram:0001a0f4  jarl 0x0000a5ce,lp
ram:0001a0f8  ld.w 0x8[sp],lp
ram:0001a0fc  ld.w 0x0[sp],r29
ram:0001a100  ld.w 0x4[sp],r28
ram:0001a104  add 0xc,sp
ram:0001a106  jmp [lp]
*/
