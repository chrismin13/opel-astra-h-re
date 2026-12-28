// raw_189_b2_3_set @ ram:00019764  (106 bytes)

/* Writes frame 189 byte 2, 3 with interrupts off: b2 = b2 & 0xf0 | (byte)((param_1 & 0xffff) >> 8)
   & 0xf b3 = (undefined1)(param_1 & 0xffff) */

void raw_189_b2_3_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d4a36 = DAT_ram_010d4a36 & 0xf0 | (byte)((param_1 & 0xffff) >> 8) & 0xf;
  DAT_ram_010d4a37 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  il_send(0x10);
  return;
}


/* ---- disassembly ----
ram:00019764  add -0x8,sp
ram:00019766  st.w lp,0x4[sp]
ram:0001976a  st.w r29,0x0[sp]
ram:0001976e  mov r6,r29
ram:00019770  zxh r29
ram:00019772  jarl 0x0000a600,lp
ram:00019776  mov r29,r17
ram:00019778  mov r17,r16
ram:0001977a  sar 0x8,r16
ram:0001977c  andi 0xf,r16,r15
ram:00019780  mov r15,r14
ram:00019782  zxb r14
ram:00019784  mov r14,r13
ram:00019786  movhi 0x10d,r0,r12
ram:0001978a  ld.b 0x4a36[r12],r12
ram:0001978e  movea 0xf0,r0,r18
ram:00019792  and r18,r12
ram:00019794  andi 0xf,r13,r11
ram:00019798  or r11,r12
ram:0001979a  movhi 0x10d,r0,r1
ram:0001979e  st.b r12,0x4a36[r1]
ram:000197a2  mov r29,r10
ram:000197a4  andi 0xff,r10,r17
ram:000197a8  mov r17,r16
ram:000197aa  zxb r16
ram:000197ac  mov r16,r15
ram:000197ae  movhi 0x10d,r0,r1
ram:000197b2  st.b r15,0x4a37[r1]
ram:000197b6  jarl 0x0000a5ce,lp
ram:000197ba  movea 0x10,r0,r6
ram:000197be  jarl 0x0001214c,lp
ram:000197c2  ld.w 0x4[sp],lp
ram:000197c6  ld.w 0x0[sp],r29
ram:000197ca  add 0x8,sp
ram:000197cc  jmp [lp]
*/
