// raw_ls_11a_b0_1_set @ ram:0001abc0  (108 bytes)

/* Writes frame LS 11A byte 0, 1 with interrupts off: b0 = b0 & 0x7f | param_2 << 7 b1 = b1 & 0xf |
   param_1 << 4 */

void raw_ls_11a_b0_1_set(char param_1,char param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4214 = DAT_ram_010d4214 & 0x7f | param_2 << 7;
  DAT_ram_010d4215 = DAT_ram_010d4215 & 0xf | param_1 << 4;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001abc0  add -0xc,sp
ram:0001abc2  st.w lp,0x8[sp]
ram:0001abc6  st.w r28,0x4[sp]
ram:0001abca  st.w r29,0x0[sp]
ram:0001abce  mov r6,r29
ram:0001abd0  zxb r29
ram:0001abd2  mov r7,r28
ram:0001abd4  zxb r28
ram:0001abd6  jarl 0x0000a600,lp
ram:0001abda  mov r28,r17
ram:0001abdc  movhi 0x10d,r0,r16
ram:0001abe0  ld.b 0x4214[r16],r16
ram:0001abe4  movea 0x7f,r0,r18
ram:0001abe8  and r18,r16
ram:0001abea  andi 0x1,r17,r15
ram:0001abee  shl 0x7,r15
ram:0001abf0  or r15,r16
ram:0001abf2  movhi 0x10d,r0,r1
ram:0001abf6  st.b r16,0x4214[r1]
ram:0001abfa  mov r29,r14
ram:0001abfc  movhi 0x10d,r0,r13
ram:0001ac00  ld.b 0x4215[r13],r13
ram:0001ac04  mov 0xf,r18
ram:0001ac06  and r18,r13
ram:0001ac08  andi 0xf,r14,r12
ram:0001ac0c  shl 0x4,r12
ram:0001ac0e  or r12,r13
ram:0001ac10  movhi 0x10d,r0,r1
ram:0001ac14  st.b r13,0x4215[r1]
ram:0001ac18  jarl 0x0000a5ce,lp
ram:0001ac1c  ld.w 0x8[sp],lp
ram:0001ac20  ld.w 0x0[sp],r29
ram:0001ac24  ld.w 0x4[sp],r28
ram:0001ac28  add 0xc,sp
ram:0001ac2a  jmp [lp]
*/
