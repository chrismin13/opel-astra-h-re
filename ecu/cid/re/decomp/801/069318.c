// eeprom_shutdown @ ram:00069318  (132 bytes)

/* Asks for a flush together with the fault memory; message 0x8E when done */

void eeprom_shutdown(void)

{
  byte bVar1;
  
  DAT_ram_010aa520 = 1;
  if (DAT_ram_010aa52c == 0) {
    bVar1 = 1;
    do {
      eeprom_page_set_flag(bVar1,6);
      bVar1 = bVar1 + 1;
    } while (bVar1 < 0x20);
    log_begin_module(DAT_ram_010aa524,8);
    log_printf("EEPROM_Shutdown() - All pages set to CLEAR_FLUSHED\r\n");
  }
  else {
    log_begin_module(DAT_ram_010aa524,8);
    log_printf("EEPROM_Shutdown() - EEPROM not idle\r\n");
  }
  cs_post_message(0xa1,0,0);
  return;
}


/* ---- disassembly ----
ram:00069318  add -0x8,sp
ram:0006931a  st.w lp,0x4[sp]
ram:0006931e  st.w r29,0x0[sp]
ram:00069322  mov 0x1,r17
ram:00069324  movhi 0x10b,r0,r1
ram:00069328  st.b r17,-0x5ae0[r1]
ram:0006932c  movhi 0x10b,r0,r16
ram:00069330  ld.w -0x5ad4[r16],r16
ram:00069334  cmp r0,r16
ram:00069336  bne 0x0006936c
ram:00069338  mov 0x1,r29
ram:0006933a  LAB_ram_0006933a: mov r29,r15
ram:0006933c  mov r15,r14
ram:0006933e  mov r14,r6
ram:00069340  mov 0x6,r7
ram:00069342  jarl 0x00069e8e,lp
ram:00069346  add 0x1,r29
ram:00069348  zxb r29
ram:0006934a  mov r29,r13
ram:0006934c  addi -0x20,r13,r0
ram:00069350  bnc 0x0006933a
ram:00069352  movhi 0x10b,r0,r6
ram:00069356  ld.w -0x5adc[r6],r6
ram:0006935a  mov 0x8,r7
ram:0006935c  jarl 0x0002e1d4,lp
ram:00069360  mov 0xcef40,r6
ram:00069366  jarl 0x0002e230,lp
ram:0006936a  br 0x00069384
ram:0006936c  LAB_ram_0006936c: movhi 0x10b,r0,r6
ram:00069370  ld.w -0x5adc[r6],r6
ram:00069374  mov 0x8,r7
ram:00069376  jarl 0x0002e1d4,lp
ram:0006937a  mov 0xcef18,r6
ram:00069380  jarl 0x0002e230,lp
ram:00069384  LAB_ram_00069384: movea 0xa1,r0,r6
ram:00069388  mov 0x0,r7
ram:0006938a  mov 0x0,r8
ram:0006938c  jarl 0x00039c00,lp
ram:00069390  ld.w 0x4[sp],lp
ram:00069394  ld.w 0x0[sp],r29
ram:00069398  add 0x8,sp
ram:0006939a  jmp [lp]
*/
