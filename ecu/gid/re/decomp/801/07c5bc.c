// FUN_ram_0007c5bc @ ram:0007c5bc  (62 bytes)

bool FUN_ram_0007c5bc(void)

{
  char cStack_5;
  
  cStack_5 = *(char *)(DAT_ram_010350d0 + 0xd);
  FUN_ram_0007bca0(&cStack_5);
  return cStack_5 == '\0';
}


/* ---- disassembly ----
ram:0007c5bc  add -0x8,sp
ram:0007c5be  st.w lp,0x4[sp]
ram:0007c5c2  mov 0x0,r11
ram:0007c5c4  movhi 0x103,r0,r17
ram:0007c5c8  ld.w 0x50d0[r17],r17
ram:0007c5cc  ld.bu 0xd[r17],r16
ram:0007c5d0  st.b r16,0x3[sp]
ram:0007c5d4  movea 0x3,sp,r6
ram:0007c5d8  jarl 0x0007bca0,lp
ram:0007c5dc  ld.bu 0x3[sp],r15
ram:0007c5e0  cmp r0,r15
ram:0007c5e2  bne 0x0007c5e8
ram:0007c5e4  mov 0x1,r11
ram:0007c5e6  br 0x0007c5ea
ram:0007c5e8  LAB_ram_0007c5e8: mov 0x0,r11
ram:0007c5ea  LAB_ram_0007c5ea: mov r11,r14
ram:0007c5ec  mov r14,r11
ram:0007c5ee  zxb r11
ram:0007c5f0  mov r11,r10
ram:0007c5f2  ld.w 0x4[sp],lp
ram:0007c5f6  add 0x8,sp
ram:0007c5f8  jmp [lp]
*/
