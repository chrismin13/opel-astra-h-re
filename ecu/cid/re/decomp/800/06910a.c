// eeprom_write_flush @ ram:0006910a  (76 bytes)

/* eeprom_write, then message 0xA1 */

uint eeprom_write_flush(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  uint uVar1;
  
  uVar1 = eeprom_write(param_1,param_2,param_3);
  if (uVar1 != 0) {
    cs_post_message(0xa1,0,0);
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0006910a  add -0x8,sp
ram:0006910c  st.w lp,0x4[sp]
ram:00069110  st.w r29,0x0[sp]
ram:00069114  mov r6,r10
ram:00069116  zxh r10
ram:00069118  mov r7,r12
ram:0006911a  mov r8,r11
ram:0006911c  zxh r11
ram:0006911e  mov r10,r17
ram:00069120  mov r17,r6
ram:00069122  mov r12,r7
ram:00069124  mov r11,r16
ram:00069126  mov r16,r8
ram:00069128  jarl 0x0006904e,lp
ram:0006912c  mov r10,r11
ram:0006912e  mov r11,r29
ram:00069130  mov r29,r15
ram:00069132  cmp r0,r15
ram:00069134  be 0x00069142
ram:00069136  movea 0xa1,r0,r6
ram:0006913a  mov 0x0,r7
ram:0006913c  mov 0x0,r8
ram:0006913e  jarl 0x00039be2,lp
ram:00069142  LAB_ram_00069142: mov r29,r14
ram:00069144  mov r14,r11
ram:00069146  zxb r11
ram:00069148  mov r11,r10
ram:0006914a  ld.w 0x4[sp],lp
ram:0006914e  ld.w 0x0[sp],r29
ram:00069152  add 0x8,sp
ram:00069154  jmp [lp]
*/
