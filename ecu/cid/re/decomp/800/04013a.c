// did_DB @ ram:0004013a  (112 bytes)

/* DID DB: EEPROM 0x112 */

undefined4 did_DB(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x112,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = diag_programming_active();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = eeprom_write_check(0x112,param_2,2);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004013a  add -0xc,sp
ram:0004013c  st.w lp,0x8[sp]
ram:00040140  st.w r28,0x4[sp]
ram:00040144  st.w r29,0x0[sp]
ram:00040148  mov r7,r28
ram:0004014a  zxb r9
ram:0004014c  mov 0x0,r29
ram:0004014e  mov r9,r17
ram:00040150  cmp r0,r17
ram:00040152  be 0x0004017c
ram:00040154  jarl 0x0001d338,lp
ram:00040158  mov r10,r11
ram:0004015a  cmp r0,r11
ram:0004015c  be 0x00040176
ram:0004015e  mov r28,r7
ram:00040160  movea 0x112,r0,r6
ram:00040164  mov 0x2,r8
ram:00040166  jarl 0x00069156,lp
ram:0004016a  mov r10,r11
ram:0004016c  cmp r0,r11
ram:0004016e  bne 0x00040192
ram:00040170  movea 0x22,r0,r29
ram:00040174  br 0x00040192
ram:00040176  LAB_ram_00040176: movea 0x22,r0,r29
ram:0004017a  br 0x00040192
ram:0004017c  LAB_ram_0004017c: mov r28,r7
ram:0004017e  movea 0x112,r0,r6
ram:00040182  mov 0x2,r8
ram:00040184  jarl 0x00069348,lp
ram:00040188  mov r10,r11
ram:0004018a  cmp r0,r11
ram:0004018c  bne 0x00040192
ram:0004018e  movea 0x22,r0,r29
ram:00040192  LAB_ram_00040192: mov r29,r16
ram:00040194  mov r16,r11
ram:00040196  zxb r11
ram:00040198  mov r11,r10
ram:0004019a  ld.w 0x8[sp],lp
ram:0004019e  ld.w 0x0[sp],r29
ram:000401a2  ld.w 0x4[sp],r28
ram:000401a6  add 0xc,sp
ram:000401a8  jmp [lp]
*/
