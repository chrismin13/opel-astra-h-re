// FUN_ram_0003c170 @ ram:0003c170  (56 bytes)

void FUN_ram_0003c170(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_01046328)[uVar1 * 2] = 0;
    (&DAT_ram_01046327)[uVar1 * 2] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003c170  mov 0x0,r9
ram:0003c172  LAB_ram_0003c172: mov r9,r16
ram:0003c174  shl 0x1,r16
ram:0003c176  mov r16,r17
ram:0003c178  mov 0x1046327,r14
ram:0003c17e  mov r17,r15
ram:0003c180  add r14,r15
ram:0003c182  st.b r0,0x1[r15]
ram:0003c186  mov r9,r12
ram:0003c188  shl 0x1,r12
ram:0003c18a  mov r12,r13
ram:0003c18c  mov 0x1046327,r10
ram:0003c192  mov r13,r11
ram:0003c194  add r10,r11
ram:0003c196  st.b r0,0x0[r11]
ram:0003c19a  add 0x1,r9
ram:0003c19c  zxb r9
ram:0003c19e  mov r9,r17
ram:0003c1a0  addi -0x14,r17,r0
ram:0003c1a4  bnc 0x0003c172
ram:0003c1a6  jmp [lp]
*/
