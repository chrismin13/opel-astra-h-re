// eeprom_fill_chip @ ram:0006b258  (178 bytes)

/* Console: fills the chip with one value */

void eeprom_fill_chip(undefined1 param_1)

{
  short sVar1;
  uint uVar2;
  undefined1 auStack_408 [1024];
  
  memset(auStack_408,param_1,0x400);
  sVar1 = -1;
  do {
    if (DAT_ram_010aa52c == 0) {
      sVar1 = 0;
    }
    else if (sVar1 == 0) {
      shell_print("EEPROM does not go to idle before timeout is reached. Aborting the attempt\r\n");
    }
    else {
      sVar1 = sVar1 + -1;
    }
  } while (sVar1 != 0);
  DAT_ram_010aa51e = 1;
  uVar2 = 0;
  do {
    eeprom_spi_write((uVar2 & 0xfff) << 4,auStack_408 + uVar2 * 0x10,0x10);
    eeprom_page_set_flag(uVar2,3);
    os_schedule();
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x40);
  DAT_ram_010aa51e = 0;
  return;
}


/* ---- disassembly ----
ram:0006b258  addi -0x408,sp,sp
ram:0006b25c  st.w lp,0x404[sp]
ram:0006b260  st.w r29,0x400[sp]
ram:0006b264  mov r6,r10
ram:0006b266  zxb r10
ram:0006b268  movea 0x0,sp,r6
ram:0006b26c  mov r10,r17
ram:0006b26e  mov r17,r7
ram:0006b270  movea 0x400,r0,r8
ram:0006b274  jarl 0x000aad42,lp
ram:0006b278  ori 0xffff,r0,r29
ram:0006b27c  LAB_ram_0006b27c: movhi 0x10b,r0,r16
ram:0006b280  ld.w -0x5ad4[r16],r16
ram:0006b284  cmp r0,r16
ram:0006b286  bne 0x0006b28c
ram:0006b288  mov 0x0,r29
ram:0006b28a  br 0x0006b2a2
ram:0006b28c  LAB_ram_0006b28c: mov r29,r15
ram:0006b28e  cmp r0,r15
ram:0006b290  bne 0x0006b29e
ram:0006b292  mov 0xcf3f0,r6
ram:0006b298  jarl 0x0002e752,lp
ram:0006b29c  br 0x0006b2a2
ram:0006b29e  LAB_ram_0006b29e: add -0x1,r29
ram:0006b2a0  zxh r29
ram:0006b2a2  LAB_ram_0006b2a2: mov r29,r14
ram:0006b2a4  cmp r0,r14
ram:0006b2a6  bh 0x0006b27c
ram:0006b2a8  mov 0x1,r13
ram:0006b2aa  movhi 0x10b,r0,r1
ram:0006b2ae  st.b r13,-0x5ae2[r1]
ram:0006b2b2  mov 0x0,r29
ram:0006b2b4  LAB_ram_0006b2b4: mov r29,r12
ram:0006b2b6  mov r12,r11
ram:0006b2b8  shl 0x4,r11
ram:0006b2ba  mov r11,r10
ram:0006b2bc  zxh r10
ram:0006b2be  mov r10,r17
ram:0006b2c0  mov r17,r6
ram:0006b2c2  mov r29,r16
ram:0006b2c4  mov r16,r15
ram:0006b2c6  shl 0x4,r15
ram:0006b2c8  movea 0x0,sp,r13
ram:0006b2cc  mov r15,r14
ram:0006b2ce  add r13,r14
ram:0006b2d0  mov r14,r7
ram:0006b2d2  movea 0x10,r0,r8
ram:0006b2d6  jarl 0x0006a974,lp
ram:0006b2da  mov r29,r12
ram:0006b2dc  mov r12,r6
ram:0006b2de  mov 0x3,r7
ram:0006b2e0  jarl 0x00069e8e,lp
ram:0006b2e4  jarl 0x00008ac0,lp
ram:0006b2e8  add 0x1,r29
ram:0006b2ea  zxh r29
ram:0006b2ec  mov r29,r11
ram:0006b2ee  addi -0x40,r11,r0
ram:0006b2f2  bnc 0x0006b2b4
ram:0006b2f4  movhi 0x10b,r0,r1
ram:0006b2f8  st.b r0,-0x5ae2[r1]
ram:0006b2fc  ld.w 0x404[sp],lp
ram:0006b300  ld.w 0x400[sp],r29
ram:0006b304  addi 0x408,sp,sp
ram:0006b308  jmp [lp]
*/
