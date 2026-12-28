// CRange_IsColdStart @ ram:00080736  (100 bytes)

/* Once per start: true when the clock RAM had lost its contents */

uint CRange_IsColdStart(void)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_ram_010827a8 == '\0') {
    DAT_ram_010827a8 = '\x01';
    uVar2 = rtc_was_reset();
  }
  log_begin(0xf,8);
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
ram:00080736  add -0x8,sp
ram:00080738  st.w lp,0x4[sp]
ram:0008073c  st.w r29,0x0[sp]
ram:00080740  mov 0x0,r29
ram:00080742  movhi 0x108,r0,r17
ram:00080746  ld.bu 0x27a8[r17],r17
ram:0008074a  cmp r0,r17
ram:0008074c  bne 0x0008075e
ram:0008074e  mov 0x1,r19
ram:00080750  movhi 0x108,r0,r1
ram:00080754  st.b r19,0x27a8[r1]
ram:00080758  jarl 0x000a640e,lp
ram:0008075c  mov r10,r29
ram:0008075e  LAB_ram_0008075e: mov 0xf,r6
ram:00080760  mov 0x8,r7
ram:00080762  jarl 0x0002e1e8,lp
ram:00080766  mov r29,r16
ram:00080768  cmp r0,r16
ram:0008076a  be 0x00080774
ram:0008076c  mov 0xd2ec8,r10
ram:00080772  br 0x0008077a
ram:00080774  LAB_ram_00080774: mov 0xd2ec0,r10
ram:0008077a  LAB_ram_0008077a: mov r10,r7
ram:0008077c  mov 0xd2ed0,r6
ram:00080782  jarl 0x0002e230,lp
ram:00080786  mov r29,r15
ram:00080788  mov r15,r11
ram:0008078a  zxb r11
ram:0008078c  mov r11,r10
ram:0008078e  ld.w 0x4[sp],lp
ram:00080792  ld.w 0x0[sp],r29
ram:00080796  add 0x8,sp
ram:00080798  jmp [lp]
*/
