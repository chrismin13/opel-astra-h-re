// did_D1 @ ram:000400f4  (70 bytes)

/* DID D1: EEPROM 0x124 */

undefined4 did_D1(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x124,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000400f4  add -0x8,sp
ram:000400f6  st.w lp,0x4[sp]
ram:000400fa  st.w r29,0x0[sp]
ram:000400fe  mov r7,r10
ram:00040100  zxb r9
ram:00040102  mov 0x0,r29
ram:00040104  mov r9,r17
ram:00040106  cmp r0,r17
ram:00040108  be 0x00040110
ram:0004010a  movea 0x31,r0,r29
ram:0004010e  br 0x00040126
ram:00040110  LAB_ram_00040110: mov r10,r7
ram:00040112  movea 0x124,r0,r6
ram:00040116  mov 0x2,r8
ram:00040118  jarl 0x00069348,lp
ram:0004011c  mov r10,r11
ram:0004011e  cmp r0,r11
ram:00040120  bne 0x00040126
ram:00040122  movea 0x22,r0,r29
ram:00040126  LAB_ram_00040126: mov r29,r16
ram:00040128  mov r16,r11
ram:0004012a  zxb r11
ram:0004012c  mov r11,r10
ram:0004012e  ld.w 0x4[sp],lp
ram:00040132  ld.w 0x0[sp],r29
ram:00040136  add 0x8,sp
ram:00040138  jmp [lp]
*/
