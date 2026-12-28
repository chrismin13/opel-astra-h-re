// raw_4f0_b3_4_set @ ram:000193f4  (102 bytes)

/* Writes frame 4F0 byte 3, 4 with interrupts off: b3 = (undefined1)(param_1 >> 8) b4 =
   (undefined1)param_1 */

void raw_4f0_b3_4_set(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 & 0xffff;
  uVar1 = raw_4f0_b3_4_get();
  if (param_1 != uVar1) {
    can_global_irq_disable();
    DAT_ram_010d40af = (undefined1)(param_1 >> 8);
    DAT_ram_010d40b0 = (undefined1)param_1;
    can_global_irq_restore();
    il_send(7);
  }
  return;
}


/* ---- disassembly ----
ram:000193f4  add -0xc,sp
ram:000193f6  st.w lp,0x8[sp]
ram:000193fa  st.w r28,0x4[sp]
ram:000193fe  st.w r29,0x0[sp]
ram:00019402  mov r6,r29
ram:00019404  zxh r29
ram:00019406  mov r29,r28
ram:00019408  jarl 0x0001945a,lp
ram:0001940c  cmp r10,r28
ram:0001940e  be 0x0001944a
ram:00019410  jarl 0x0000a600,lp
ram:00019414  mov r29,r17
ram:00019416  mov r17,r16
ram:00019418  sar 0x8,r16
ram:0001941a  andi 0xff,r16,r15
ram:0001941e  mov r15,r14
ram:00019420  zxb r14
ram:00019422  mov r14,r13
ram:00019424  movhi 0x10d,r0,r1
ram:00019428  st.b r13,0x40af[r1]
ram:0001942c  mov r29,r12
ram:0001942e  andi 0xff,r12,r11
ram:00019432  mov r11,r10
ram:00019434  zxb r10
ram:00019436  mov r10,r17
ram:00019438  movhi 0x10d,r0,r1
ram:0001943c  st.b r17,0x40b0[r1]
ram:00019440  jarl 0x0000a5ce,lp
ram:00019444  mov 0x7,r6
ram:00019446  jarl 0x0001214c,lp
ram:0001944a  LAB_ram_0001944a: ld.w 0x8[sp],lp
ram:0001944e  ld.w 0x0[sp],r29
ram:00019452  ld.w 0x4[sp],r28
ram:00019456  add 0xc,sp
ram:00019458  jmp [lp]
*/
