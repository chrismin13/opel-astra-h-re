// raw_18a_b2_3_4_5_set @ ram:00019694  (122 bytes)

/* Writes frame 18A byte 2, 3, 4, 5 with interrupts off: b2 = (undefined1)((uint)param_1 >> 0x18) b3
   = (undefined1)((uint)param_1 >> 0x10) b4 = (undefined1)((uint)param_1 >> 8) b5 =
   (undefined1)param_1 */

void raw_18a_b2_3_4_5_set(undefined4 param_1)

{
  can_global_irq_disable();
  DAT_ram_010d4106 = (undefined1)((uint)param_1 >> 0x18);
  DAT_ram_010d4107 = (undefined1)((uint)param_1 >> 0x10);
  DAT_ram_010d4108 = (undefined1)((uint)param_1 >> 8);
  DAT_ram_010d4109 = (undefined1)param_1;
  can_global_irq_restore();
  il_send(0xf);
  return;
}


/* ---- disassembly ----
ram:00019694  add -0x8,sp
ram:00019696  st.w lp,0x4[sp]
ram:0001969a  st.w r29,0x0[sp]
ram:0001969e  mov r6,r29
ram:000196a0  jarl 0x0000a600,lp
ram:000196a4  mov r29,r17
ram:000196a6  shr 0x18,r17
ram:000196a8  andi 0xff,r17,r16
ram:000196ac  mov r16,r15
ram:000196ae  zxb r15
ram:000196b0  mov r15,r14
ram:000196b2  movhi 0x10d,r0,r1
ram:000196b6  st.b r14,0x4106[r1]
ram:000196ba  mov r29,r13
ram:000196bc  shr 0x10,r13
ram:000196be  andi 0xff,r13,r12
ram:000196c2  mov r12,r11
ram:000196c4  zxb r11
ram:000196c6  mov r11,r10
ram:000196c8  movhi 0x10d,r0,r1
ram:000196cc  st.b r10,0x4107[r1]
ram:000196d0  mov r29,r17
ram:000196d2  shr 0x8,r17
ram:000196d4  andi 0xff,r17,r16
ram:000196d8  mov r16,r15
ram:000196da  zxb r15
ram:000196dc  mov r15,r14
ram:000196de  movhi 0x10d,r0,r1
ram:000196e2  st.b r14,0x4108[r1]
ram:000196e6  andi 0xff,r29,r13
ram:000196ea  mov r13,r12
ram:000196ec  zxb r12
ram:000196ee  mov r12,r11
ram:000196f0  movhi 0x10d,r0,r1
ram:000196f4  st.b r11,0x4109[r1]
ram:000196f8  jarl 0x0000a5ce,lp
ram:000196fc  mov 0xf,r6
ram:000196fe  jarl 0x0001214c,lp
ram:00019702  ld.w 0x4[sp],lp
ram:00019706  ld.w 0x0[sp],r29
ram:0001970a  add 0x8,sp
ram:0001970c  jmp [lp]
*/
