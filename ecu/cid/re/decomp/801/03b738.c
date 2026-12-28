// StackSup_Clear @ ram:0003b738  (56 bytes)

/* Clears the results; not called */

void StackSup_Clear(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_010d5e60)[uVar1 * 2] = 0;
    (&DAT_ram_010d5e5f)[uVar1 * 2] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003b738  mov 0x0,r9
ram:0003b73a  LAB_ram_0003b73a: mov r9,r16
ram:0003b73c  shl 0x1,r16
ram:0003b73e  mov r16,r17
ram:0003b740  mov 0x10d5e5f,r14
ram:0003b746  mov r17,r15
ram:0003b748  add r14,r15
ram:0003b74a  st.b r0,0x1[r15]
ram:0003b74e  mov r9,r12
ram:0003b750  shl 0x1,r12
ram:0003b752  mov r12,r13
ram:0003b754  mov 0x10d5e5f,r10
ram:0003b75a  mov r13,r11
ram:0003b75c  add r10,r11
ram:0003b75e  st.b r0,0x0[r11]
ram:0003b762  add 0x1,r9
ram:0003b764  zxb r9
ram:0003b766  mov r9,r17
ram:0003b768  addi -0x14,r17,r0
ram:0003b76c  bnc 0x0003b73a
ram:0003b76e  jmp [lp]
*/
