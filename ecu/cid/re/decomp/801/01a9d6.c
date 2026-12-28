// raw_ls_155_b0_1_set @ ram:0001a9d6  (86 bytes)

/* Writes frame LS 155 byte 0, 1 with interrupts off: b0 = b0 & 0xfe | param_2 & 1 b1 = param_1 */

void raw_ls_155_b0_1_set(undefined1 param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4b2c = DAT_ram_010d4b2c & 0xfe | param_2 & 1;
  DAT_ram_010d4b2d = param_1;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a9d6  add -0xc,sp
ram:0001a9d8  st.w lp,0x8[sp]
ram:0001a9dc  st.w r28,0x4[sp]
ram:0001a9e0  st.w r29,0x0[sp]
ram:0001a9e4  mov r6,r29
ram:0001a9e6  zxb r29
ram:0001a9e8  mov r7,r28
ram:0001a9ea  zxb r28
ram:0001a9ec  jarl 0x0000a600,lp
ram:0001a9f0  mov r28,r17
ram:0001a9f2  movhi 0x10d,r0,r16
ram:0001a9f6  ld.b 0x4b2c[r16],r16
ram:0001a9fa  movea 0xfe,r0,r18
ram:0001a9fe  and r18,r16
ram:0001aa00  andi 0x1,r17,r15
ram:0001aa04  or r15,r16
ram:0001aa06  movhi 0x10d,r0,r1
ram:0001aa0a  st.b r16,0x4b2c[r1]
ram:0001aa0e  mov r29,r14
ram:0001aa10  movhi 0x10d,r0,r1
ram:0001aa14  st.b r14,0x4b2d[r1]
ram:0001aa18  jarl 0x0000a5ce,lp
ram:0001aa1c  ld.w 0x8[sp],lp
ram:0001aa20  ld.w 0x0[sp],r29
ram:0001aa24  ld.w 0x4[sp],r28
ram:0001aa28  add 0xc,sp
ram:0001aa2a  jmp [lp]
*/
