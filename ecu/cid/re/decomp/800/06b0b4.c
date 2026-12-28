// eeprom_fill_chip @ ram:0006b0b4  (178 bytes)

/* Console: fills the chip with one value */

void eeprom_fill_chip(undefined1 param_1)

{
  short sVar1;
  uint uVar2;
  undefined1 auStack_408 [1024];
  
  memset(auStack_408,param_1,0x400);
  sVar1 = -1;
  do {
    if (DAT_ram_010aa400 == 0) {
      sVar1 = 0;
    }
    else if (sVar1 == 0) {
      shell_print("EEPROM does not go to idle before timeout is reached. Aborting the attempt\r\n");
    }
    else {
      sVar1 = sVar1 + -1;
    }
  } while (sVar1 != 0);
  DAT_ram_010aa3f2 = 1;
  uVar2 = 0;
  do {
    eeprom_spi_write((uVar2 & 0xfff) << 4,auStack_408 + uVar2 * 0x10,0x10);
    eeprom_page_set_flag(uVar2,3);
    os_schedule();
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x40);
  DAT_ram_010aa3f2 = 0;
  return;
}


/* ---- disassembly ----
ram:0006b0b4  addi -0x408,sp,sp
ram:0006b0b8  st.w lp,0x404[sp]
ram:0006b0bc  st.w r29,0x400[sp]
ram:0006b0c0  mov r6,r10
ram:0006b0c2  zxb r10
ram:0006b0c4  movea 0x0,sp,r6
ram:0006b0c8  mov r10,r17
ram:0006b0ca  mov r17,r7
ram:0006b0cc  movea 0x400,r0,r8
ram:0006b0d0  jarl 0x000a9e92,lp
ram:0006b0d4  ori 0xffff,r0,r29
ram:0006b0d8  LAB_ram_0006b0d8: movhi 0x10b,r0,r16
ram:0006b0dc  ld.w -0x5c00[r16],r16
ram:0006b0e0  cmp r0,r16
ram:0006b0e2  bne 0x0006b0e8
ram:0006b0e4  mov 0x0,r29
ram:0006b0e6  br 0x0006b0fe
ram:0006b0e8  LAB_ram_0006b0e8: mov r29,r15
ram:0006b0ea  cmp r0,r15
ram:0006b0ec  bne 0x0006b0fa
ram:0006b0ee  mov 0xce3d0,r6
ram:0006b0f4  jarl 0x0002e740,lp
ram:0006b0f8  br 0x0006b0fe
ram:0006b0fa  LAB_ram_0006b0fa: add -0x1,r29
ram:0006b0fc  zxh r29
ram:0006b0fe  LAB_ram_0006b0fe: mov r29,r14
ram:0006b100  cmp r0,r14
ram:0006b102  bh 0x0006b0d8
ram:0006b104  mov 0x1,r13
ram:0006b106  movhi 0x10b,r0,r1
ram:0006b10a  st.b r13,-0x5c0e[r1]
ram:0006b10e  mov 0x0,r29
ram:0006b110  LAB_ram_0006b110: mov r29,r12
ram:0006b112  mov r12,r11
ram:0006b114  shl 0x4,r11
ram:0006b116  mov r11,r10
ram:0006b118  zxh r10
ram:0006b11a  mov r10,r17
ram:0006b11c  mov r17,r6
ram:0006b11e  mov r29,r16
ram:0006b120  mov r16,r15
ram:0006b122  shl 0x4,r15
ram:0006b124  movea 0x0,sp,r13
ram:0006b128  mov r15,r14
ram:0006b12a  add r13,r14
ram:0006b12c  mov r14,r7
ram:0006b12e  movea 0x10,r0,r8
ram:0006b132  jarl 0x0006a7e6,lp
ram:0006b136  mov r29,r12
ram:0006b138  mov r12,r6
ram:0006b13a  mov 0x3,r7
ram:0006b13c  jarl 0x00069d26,lp
ram:0006b140  jarl 0x00008ac0,lp
ram:0006b144  add 0x1,r29
ram:0006b146  zxh r29
ram:0006b148  mov r29,r11
ram:0006b14a  addi -0x40,r11,r0
ram:0006b14e  bnc 0x0006b110
ram:0006b150  movhi 0x10b,r0,r1
ram:0006b154  st.b r0,-0x5c0e[r1]
ram:0006b158  ld.w 0x404[sp],lp
ram:0006b15c  ld.w 0x400[sp],r29
ram:0006b160  addi 0x408,sp,sp
ram:0006b164  jmp [lp]
*/
