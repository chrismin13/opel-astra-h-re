// il_tx_state @ ram:00012208  (62 bytes)

/* Unused */

byte il_tx_state(uint param_1)

{
  byte bVar1;
  
  bVar1 = (&DAT_ram_010d54b2)[param_1 & 0xffff] == -1;
  if (((&il_tx_flags)[param_1 & 0xffff] & 0x80) != 0) {
    bVar1 = bVar1 | 2;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00012208  zxh r6
ram:0001220a  mov 0x0,r10
ram:0001220c  mov 0x10d54b2,r16
ram:00012212  mov r6,r17
ram:00012214  add r16,r17
ram:00012216  ld.bu 0x0[r17],r15
ram:0001221a  addi -0xff,r15,r0
ram:0001221e  bne 0x00012224
ram:00012220  ori 0x1,r10,r10
ram:00012224  LAB_ram_00012224: mov 0x10d549a,r13
ram:0001222a  mov r6,r14
ram:0001222c  add r13,r14
ram:0001222e  ld.bu 0x0[r14],r11
ram:00012232  andi 0x80,r11,r12
ram:00012236  cmp r0,r12
ram:00012238  be 0x0001223e
ram:0001223a  ori 0x2,r10,r10
ram:0001223e  LAB_ram_0001223e: mov r10,r11
ram:00012240  zxb r11
ram:00012242  mov r11,r10
ram:00012244  jmp [lp]
*/
