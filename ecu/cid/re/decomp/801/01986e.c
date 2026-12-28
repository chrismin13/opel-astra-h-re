// raw_188_b4_5_set @ ram:0001986e  (78 bytes)

/* Writes frame 188 byte 4, 5 with interrupts off: b4 = (undefined1)((param_1 & 0xffff) >> 8) b5 =
   (undefined1)(param_1 & 0xffff) */

void raw_188_b4_5_set(uint param_1)

{
  can_global_irq_disable();
  DAT_ram_010d4a3c = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d4a3d = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001986e  add -0x8,sp
ram:00019870  st.w lp,0x4[sp]
ram:00019874  st.w r29,0x0[sp]
ram:00019878  mov r6,r29
ram:0001987a  zxh r29
ram:0001987c  jarl 0x0000a600,lp
ram:00019880  mov r29,r17
ram:00019882  mov r17,r16
ram:00019884  sar 0x8,r16
ram:00019886  andi 0xff,r16,r15
ram:0001988a  mov r15,r14
ram:0001988c  zxb r14
ram:0001988e  mov r14,r13
ram:00019890  movhi 0x10d,r0,r1
ram:00019894  st.b r13,0x4a3c[r1]
ram:00019898  mov r29,r12
ram:0001989a  andi 0xff,r12,r11
ram:0001989e  mov r11,r10
ram:000198a0  zxb r10
ram:000198a2  mov r10,r17
ram:000198a4  movhi 0x10d,r0,r1
ram:000198a8  st.b r17,0x4a3d[r1]
ram:000198ac  jarl 0x0000a5ce,lp
ram:000198b0  ld.w 0x4[sp],lp
ram:000198b4  ld.w 0x0[sp],r29
ram:000198b8  add 0x8,sp
ram:000198ba  jmp [lp]
*/
