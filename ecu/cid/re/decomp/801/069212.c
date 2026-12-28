// eeprom_write_flush @ ram:00069212  (76 bytes)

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
ram:00069212  add -0x8,sp
ram:00069214  st.w lp,0x4[sp]
ram:00069218  st.w r29,0x0[sp]
ram:0006921c  mov r6,r10
ram:0006921e  zxh r10
ram:00069220  mov r7,r12
ram:00069222  mov r8,r11
ram:00069224  zxh r11
ram:00069226  mov r10,r17
ram:00069228  mov r17,r6
ram:0006922a  mov r12,r7
ram:0006922c  mov r11,r16
ram:0006922e  mov r16,r8
ram:00069230  jarl 0x00069156,lp
ram:00069234  mov r10,r11
ram:00069236  mov r11,r29
ram:00069238  mov r29,r15
ram:0006923a  cmp r0,r15
ram:0006923c  be 0x0006924a
ram:0006923e  movea 0xa1,r0,r6
ram:00069242  mov 0x0,r7
ram:00069244  mov 0x0,r8
ram:00069246  jarl 0x00039c00,lp
ram:0006924a  LAB_ram_0006924a: mov r29,r14
ram:0006924c  mov r14,r11
ram:0006924e  zxb r11
ram:00069250  mov r11,r10
ram:00069252  ld.w 0x4[sp],lp
ram:00069256  ld.w 0x0[sp],r29
ram:0006925a  add 0x8,sp
ram:0006925c  jmp [lp]
*/
