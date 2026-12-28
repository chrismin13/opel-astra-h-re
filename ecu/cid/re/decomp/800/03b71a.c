// StackSup_Clear @ ram:0003b71a  (56 bytes)

/* Clears the results; not called */

void StackSup_Clear(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_010d5538)[uVar1 * 2] = 0;
    (&DAT_ram_010d5537)[uVar1 * 2] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003b71a  mov 0x0,r9
ram:0003b71c  LAB_ram_0003b71c: mov r9,r16
ram:0003b71e  shl 0x1,r16
ram:0003b720  mov r16,r17
ram:0003b722  mov 0x10d5537,r14
ram:0003b728  mov r17,r15
ram:0003b72a  add r14,r15
ram:0003b72c  st.b r0,0x1[r15]
ram:0003b730  mov r9,r12
ram:0003b732  shl 0x1,r12
ram:0003b734  mov r12,r13
ram:0003b736  mov 0x10d5537,r10
ram:0003b73c  mov r13,r11
ram:0003b73e  add r10,r11
ram:0003b740  st.b r0,0x0[r11]
ram:0003b744  add 0x1,r9
ram:0003b746  zxb r9
ram:0003b748  mov r9,r17
ram:0003b74a  addi -0x14,r17,r0
ram:0003b74e  bnc 0x0003b71c
ram:0003b750  jmp [lp]
*/
