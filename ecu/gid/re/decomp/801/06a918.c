// eeprom_shutdown @ ram:0006a918  (132 bytes)

/* Flush before power down */

void eeprom_shutdown(void)

{
  byte bVar1;
  
  DAT_ram_01029eb8 = 1;
  if (DAT_ram_01029ec4 == 0) {
    bVar1 = 1;
    do {
      FUN_ram_0006b48e(bVar1,6);
      bVar1 = bVar1 + 1;
    } while (bVar1 < 0x20);
    FUN_ram_0002ea64(DAT_ram_01029ebc,8);
    log_printf("EEPROM_Shutdown() - All pages set to CLEAR_FLUSHED\r\n");
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01029ebc,8);
    log_printf("EEPROM_Shutdown() - EEPROM not idle\r\n");
  }
  FUN_ram_0003a3a2(0xa1,0,0);
  return;
}


/* ---- disassembly ----
ram:0006a918  add -0x8,sp
ram:0006a91a  st.w lp,0x4[sp]
ram:0006a91e  st.w r29,0x0[sp]
ram:0006a922  mov 0x1,r17
ram:0006a924  movhi 0x103,r0,r1
ram:0006a928  st.b r17,-0x6148[r1]
ram:0006a92c  movhi 0x103,r0,r16
ram:0006a930  ld.w -0x613c[r16],r16
ram:0006a934  cmp r0,r16
ram:0006a936  bne 0x0006a96c
ram:0006a938  mov 0x1,r29
ram:0006a93a  LAB_ram_0006a93a: mov r29,r15
ram:0006a93c  mov r15,r14
ram:0006a93e  mov r14,r6
ram:0006a940  mov 0x6,r7
ram:0006a942  jarl 0x0006b48e,lp
ram:0006a946  add 0x1,r29
ram:0006a948  zxb r29
ram:0006a94a  mov r29,r13
ram:0006a94c  addi -0x20,r13,r0
ram:0006a950  bnc 0x0006a93a
ram:0006a952  movhi 0x103,r0,r6
ram:0006a956  ld.w -0x6144[r6],r6
ram:0006a95a  mov 0x8,r7
ram:0006a95c  jarl 0x0002ea64,lp
ram:0006a960  mov 0xd35e4,r6
ram:0006a966  jarl 0x0002eac0,lp
ram:0006a96a  br 0x0006a984
ram:0006a96c  LAB_ram_0006a96c: movhi 0x103,r0,r6
ram:0006a970  ld.w -0x6144[r6],r6
ram:0006a974  mov 0x8,r7
ram:0006a976  jarl 0x0002ea64,lp
ram:0006a97a  mov 0xd35bc,r6
ram:0006a980  jarl 0x0002eac0,lp
ram:0006a984  LAB_ram_0006a984: movea 0xa1,r0,r6
ram:0006a988  mov 0x0,r7
ram:0006a98a  mov 0x0,r8
ram:0006a98c  jarl 0x0003a3a2,lp
ram:0006a990  ld.w 0x4[sp],lp
ram:0006a994  ld.w 0x0[sp],r29
ram:0006a998  add 0x8,sp
ram:0006a99a  jmp [lp]
*/
