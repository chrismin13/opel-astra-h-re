// FUN_ram_0007c406 @ ram:0007c406  (62 bytes)

bool FUN_ram_0007c406(void)

{
  char cStack_5;
  
  cStack_5 = *(char *)(DAT_ram_010350cc + 0xd);
  FUN_ram_0007bca0(&cStack_5);
  return cStack_5 == '\0';
}


/* ---- disassembly ----
ram:0007c406  add -0x8,sp
ram:0007c408  st.w lp,0x4[sp]
ram:0007c40c  mov 0x0,r11
ram:0007c40e  movhi 0x103,r0,r17
ram:0007c412  ld.w 0x50cc[r17],r17
ram:0007c416  ld.bu 0xd[r17],r16
ram:0007c41a  st.b r16,0x3[sp]
ram:0007c41e  movea 0x3,sp,r6
ram:0007c422  jarl 0x0007bca0,lp
ram:0007c426  ld.bu 0x3[sp],r15
ram:0007c42a  cmp r0,r15
ram:0007c42c  bne 0x0007c432
ram:0007c42e  mov 0x1,r11
ram:0007c430  br 0x0007c434
ram:0007c432  LAB_ram_0007c432: mov 0x0,r11
ram:0007c434  LAB_ram_0007c434: mov r11,r14
ram:0007c436  mov r14,r11
ram:0007c438  zxb r11
ram:0007c43a  mov r11,r10
ram:0007c43c  ld.w 0x4[sp],lp
ram:0007c440  add 0x8,sp
ram:0007c442  jmp [lp]
*/
