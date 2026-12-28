// FUN_ram_00081aa0 @ ram:00081aa0  (100 bytes)

uint FUN_ram_00081aa0(void)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_ram_010023c4 == '\0') {
    DAT_ram_010023c4 = '\x01';
    uVar2 = FUN_ram_000a75a4();
  }
  FUN_ram_0002ed1a(0xf,8);
  if (uVar2 == 0) {
    pcVar1 = "false";
  }
  else {
    pcVar1 = "true";
  }
  log_printf("Cold start = %s",pcVar1);
  return uVar2 & 0xff;
}


/* ---- disassembly ----
ram:00081aa0  add -0x8,sp
ram:00081aa2  st.w lp,0x4[sp]
ram:00081aa6  st.w r29,0x0[sp]
ram:00081aaa  mov 0x0,r29
ram:00081aac  movhi 0x100,r0,r17
ram:00081ab0  ld.bu 0x23c4[r17],r17
ram:00081ab4  cmp r0,r17
ram:00081ab6  bne 0x00081ac8
ram:00081ab8  mov 0x1,r19
ram:00081aba  movhi 0x100,r0,r1
ram:00081abe  st.b r19,0x23c4[r1]
ram:00081ac2  jarl 0x000a75a4,lp
ram:00081ac6  mov r10,r29
ram:00081ac8  LAB_ram_00081ac8: mov 0xf,r6
ram:00081aca  mov 0x8,r7
ram:00081acc  jarl 0x0002ed1a,lp
ram:00081ad0  mov r29,r16
ram:00081ad2  cmp r0,r16
ram:00081ad4  be 0x00081ade
ram:00081ad6  mov 0xd64e0,r10
ram:00081adc  br 0x00081ae4
ram:00081ade  LAB_ram_00081ade: mov 0xd64d8,r10
ram:00081ae4  LAB_ram_00081ae4: mov r10,r7
ram:00081ae6  mov 0xd64e8,r6
ram:00081aec  jarl 0x0002ed62,lp
ram:00081af0  mov r29,r15
ram:00081af2  mov r15,r11
ram:00081af4  zxb r11
ram:00081af6  mov r11,r10
ram:00081af8  ld.w 0x4[sp],lp
ram:00081afc  ld.w 0x0[sp],r29
ram:00081b00  add 0x8,sp
ram:00081b02  jmp [lp]
*/
