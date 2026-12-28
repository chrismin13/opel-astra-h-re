// did_CB_part_number @ ram:000400ce  (112 bytes)

/* DID CB: EEPROM 0x10E-0x111 */

undefined4 did_CB_part_number(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x10e,param_2,4);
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
      iVar1 = eeprom_write_check(0x10e,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000400ce  add -0xc,sp
ram:000400d0  st.w lp,0x8[sp]
ram:000400d4  st.w r28,0x4[sp]
ram:000400d8  st.w r29,0x0[sp]
ram:000400dc  mov r7,r28
ram:000400de  zxb r9
ram:000400e0  mov 0x0,r29
ram:000400e2  mov r9,r17
ram:000400e4  cmp r0,r17
ram:000400e6  be 0x00040110
ram:000400e8  jarl 0x0001d338,lp
ram:000400ec  mov r10,r11
ram:000400ee  cmp r0,r11
ram:000400f0  be 0x0004010a
ram:000400f2  mov r28,r7
ram:000400f4  movea 0x10e,r0,r6
ram:000400f8  mov 0x4,r8
ram:000400fa  jarl 0x0006925e,lp
ram:000400fe  mov r10,r11
ram:00040100  cmp r0,r11
ram:00040102  bne 0x00040126
ram:00040104  movea 0x22,r0,r29
ram:00040108  br 0x00040126
ram:0004010a  LAB_ram_0004010a: movea 0x22,r0,r29
ram:0004010e  br 0x00040126
ram:00040110  LAB_ram_00040110: mov r28,r7
ram:00040112  movea 0x10e,r0,r6
ram:00040116  mov 0x4,r8
ram:00040118  jarl 0x000694b0,lp
ram:0004011c  mov r10,r11
ram:0004011e  cmp r0,r11
ram:00040120  bne 0x00040126
ram:00040122  movea 0x22,r0,r29
ram:00040126  LAB_ram_00040126: mov r29,r16
ram:00040128  mov r16,r11
ram:0004012a  zxb r11
ram:0004012c  mov r11,r10
ram:0004012e  ld.w 0x8[sp],lp
ram:00040132  ld.w 0x0[sp],r29
ram:00040136  ld.w 0x4[sp],r28
ram:0004013a  add 0xc,sp
ram:0004013c  jmp [lp]
*/
