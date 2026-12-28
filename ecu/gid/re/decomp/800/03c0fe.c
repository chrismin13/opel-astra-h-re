// FUN_ram_0003c0fe @ ram:0003c0fe  (114 bytes)

void FUN_ram_0003c0fe(void)

{
  uint uVar1;
  
  FUN_ram_0002eb06("stackLog",&DAT_ram_010084d8);
  FUN_ram_0002ed06(DAT_ram_010084d8,8);
  log_printf("Starting Stack supervision\n");
  FUN_ram_0003c2c2(0);
  uVar1 = 0;
  do {
    (&DAT_ram_01046328)[uVar1 * 2] = 0;
    (&DAT_ram_01046327)[uVar1 * 2] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003c0fe  add -0x4,sp
ram:0003c100  st.w lp,0x0[sp]
ram:0003c104  mov 0xc9dac,r6
ram:0003c10a  mov 0x10084d8,r7
ram:0003c110  jarl 0x0002eb06,lp
ram:0003c114  movhi 0x101,r0,r6
ram:0003c118  ld.w -0x7b28[r6],r6
ram:0003c11c  mov 0x8,r7
ram:0003c11e  jarl 0x0002ed06,lp
ram:0003c122  mov 0xc9d90,r6
ram:0003c128  jarl 0x0002ed62,lp
ram:0003c12c  mov 0x0,r6
ram:0003c12e  jarl 0x0003c2c2,lp
ram:0003c132  mov 0x0,r9
ram:0003c134  LAB_ram_0003c134: mov r9,r16
ram:0003c136  shl 0x1,r16
ram:0003c138  mov r16,r17
ram:0003c13a  mov 0x1046327,r14
ram:0003c140  mov r17,r15
ram:0003c142  add r14,r15
ram:0003c144  st.b r0,0x1[r15]
ram:0003c148  mov r9,r12
ram:0003c14a  shl 0x1,r12
ram:0003c14c  mov r12,r13
ram:0003c14e  mov 0x1046327,r10
ram:0003c154  mov r13,r11
ram:0003c156  add r10,r11
ram:0003c158  st.b r0,0x0[r11]
ram:0003c15c  add 0x1,r9
ram:0003c15e  zxb r9
ram:0003c160  mov r9,r17
ram:0003c162  addi -0x14,r17,r0
ram:0003c166  bnc 0x0003c134
ram:0003c168  ld.w 0x0[sp],lp
ram:0003c16c  add 0x4,sp
ram:0003c16e  jmp [lp]
*/
