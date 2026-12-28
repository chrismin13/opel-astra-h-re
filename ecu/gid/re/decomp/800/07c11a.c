// FUN_ram_0007c11a @ ram:0007c11a  (62 bytes)

bool FUN_ram_0007c11a(void)

{
  char cStack_5;
  
  cStack_5 = *(char *)(DAT_ram_010347a8 + 0xd);
  FUN_ram_0007b7fe(&cStack_5);
  return cStack_5 == '\0';
}


/* ---- disassembly ----
ram:0007c11a  add -0x8,sp
ram:0007c11c  st.w lp,0x4[sp]
ram:0007c120  mov 0x0,r11
ram:0007c122  movhi 0x103,r0,r17
ram:0007c126  ld.w 0x47a8[r17],r17
ram:0007c12a  ld.bu 0xd[r17],r16
ram:0007c12e  st.b r16,0x3[sp]
ram:0007c132  movea 0x3,sp,r6
ram:0007c136  jarl 0x0007b7fe,lp
ram:0007c13a  ld.bu 0x3[sp],r15
ram:0007c13e  cmp r0,r15
ram:0007c140  bne 0x0007c146
ram:0007c142  mov 0x1,r11
ram:0007c144  br 0x0007c148
ram:0007c146  LAB_ram_0007c146: mov 0x0,r11
ram:0007c148  LAB_ram_0007c148: mov r11,r14
ram:0007c14a  mov r14,r11
ram:0007c14c  zxb r11
ram:0007c14e  mov r11,r10
ram:0007c150  ld.w 0x4[sp],lp
ram:0007c154  add 0x8,sp
ram:0007c156  jmp [lp]
*/
