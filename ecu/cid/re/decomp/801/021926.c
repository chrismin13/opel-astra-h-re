// theft_02187e @ ram:00021926  (120 bytes)

/* Theft protection, not analysed */

void theft_02187e(char param_1)

{
  log_begin_module(DAT_ram_01080010,4);
  log_printf("TP in normal mode\n");
  theft_post_mode(0);
  if (DAT_ram_01082be6 != '\0') {
    log_begin_module(DAT_ram_01080010,2);
    log_printf("TP disabled in EEPROM\n");
  }
  if (param_1 == '\0') {
    DAT_ram_01083caa = 2;
  }
  else {
    DAT_ram_01083caa = 6;
  }
  return;
}


/* ---- disassembly ----
ram:00021926  add -0x8,sp
ram:00021928  st.w lp,0x4[sp]
ram:0002192c  st.w r29,0x0[sp]
ram:00021930  mov r6,r29
ram:00021932  zxb r29
ram:00021934  movhi 0x108,r0,r6
ram:00021938  ld.w 0x10[r6],r6
ram:0002193c  mov 0x4,r7
ram:0002193e  jarl 0x0002e1d4,lp
ram:00021942  mov 0xbd2f5,r6
ram:00021948  jarl 0x0002e230,lp
ram:0002194c  mov 0x0,r6
ram:0002194e  jarl 0x000afe50,lp
ram:00021952  movhi 0x108,r0,r17
ram:00021956  ld.bu 0x2be6[r17],r17
ram:0002195a  cmp r0,r17
ram:0002195c  be 0x00021976
ram:0002195e  movhi 0x108,r0,r6
ram:00021962  ld.w 0x10[r6],r6
ram:00021966  mov 0x2,r7
ram:00021968  jarl 0x0002e1d4,lp
ram:0002196c  mov 0xbd309,r6
ram:00021972  jarl 0x0002e230,lp
ram:00021976  LAB_ram_00021976: mov r29,r16
ram:00021978  cmp r0,r16
ram:0002197a  be 0x00021988
ram:0002197c  mov 0x6,r15
ram:0002197e  movhi 0x108,r0,r1
ram:00021982  st.b r15,0x3caa[r1]
ram:00021986  br 0x00021992
ram:00021988  LAB_ram_00021988: mov 0x2,r14
ram:0002198a  movhi 0x108,r0,r1
ram:0002198e  st.b r14,0x3caa[r1]
ram:00021992  LAB_ram_00021992: ld.w 0x4[sp],lp
ram:00021996  ld.w 0x0[sp],r29
ram:0002199a  add 0x8,sp
ram:0002199c  jmp [lp]
*/
