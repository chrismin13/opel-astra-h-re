// did_15_display_adjust @ ram:0003f06c  (228 bytes)

/* EEPROM 2E7 (brightness), 19E (production factor), 2FE-303 (FPGA phase and sync), 19F */

undefined4 did_15_display_adjust(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x2e7,param_2,1);
    if ((((iVar1 == 0) || (iVar1 = eeprom_read(0x19e,param_2 + 1,1), iVar1 == 0)) ||
        (iVar1 = eeprom_read(0x2fe,param_2 + 2,6), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0x19f,param_2 + 8,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x2e7,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0x19e,param_2 + 1,1), iVar1 == 0)) ||
       ((iVar1 = eeprom_write_check(0x2fe,param_2 + 2,6), iVar1 == 0 ||
        (iVar1 = eeprom_write_check(0x19f,param_2 + 8,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f06c  add -0xc,sp
ram:0003f06e  st.w lp,0x8[sp]
ram:0003f072  st.w r28,0x4[sp]
ram:0003f076  st.w r29,0x0[sp]
ram:0003f07a  mov r7,r29
ram:0003f07c  zxb r9
ram:0003f07e  mov 0x0,r28
ram:0003f080  mov r9,r17
ram:0003f082  cmp r0,r17
ram:0003f084  be 0x0003f0e0
ram:0003f086  mov r29,r7
ram:0003f088  movea 0x2e7,r0,r6
ram:0003f08c  mov 0x1,r8
ram:0003f08e  jarl 0x0006925e,lp
ram:0003f092  mov r10,r11
ram:0003f094  cmp r0,r11
ram:0003f096  be 0x0003f0da
ram:0003f098  addi 0x1,r29,r16
ram:0003f09c  mov r16,r7
ram:0003f09e  movea 0x19e,r0,r6
ram:0003f0a2  mov 0x1,r8
ram:0003f0a4  jarl 0x0006925e,lp
ram:0003f0a8  mov r10,r11
ram:0003f0aa  cmp r0,r11
ram:0003f0ac  be 0x0003f0da
ram:0003f0ae  addi 0x2,r29,r15
ram:0003f0b2  mov r15,r7
ram:0003f0b4  movea 0x2fe,r0,r6
ram:0003f0b8  mov 0x6,r8
ram:0003f0ba  jarl 0x0006925e,lp
ram:0003f0be  mov r10,r11
ram:0003f0c0  cmp r0,r11
ram:0003f0c2  be 0x0003f0da
ram:0003f0c4  addi 0x8,r29,r14
ram:0003f0c8  mov r14,r7
ram:0003f0ca  movea 0x19f,r0,r6
ram:0003f0ce  mov 0x1,r8
ram:0003f0d0  jarl 0x0006925e,lp
ram:0003f0d4  mov r10,r11
ram:0003f0d6  cmp r0,r11
ram:0003f0d8  bne 0x0003f138
ram:0003f0da  LAB_ram_0003f0da: movea 0x22,r0,r28
ram:0003f0de  br 0x0003f138
ram:0003f0e0  LAB_ram_0003f0e0: mov r29,r7
ram:0003f0e2  movea 0x2e7,r0,r6
ram:0003f0e6  mov 0x1,r8
ram:0003f0e8  jarl 0x000694b0,lp
ram:0003f0ec  mov r10,r11
ram:0003f0ee  cmp r0,r11
ram:0003f0f0  be 0x0003f134
ram:0003f0f2  addi 0x1,r29,r13
ram:0003f0f6  mov r13,r7
ram:0003f0f8  movea 0x19e,r0,r6
ram:0003f0fc  mov 0x1,r8
ram:0003f0fe  jarl 0x000694b0,lp
ram:0003f102  mov r10,r11
ram:0003f104  cmp r0,r11
ram:0003f106  be 0x0003f134
ram:0003f108  addi 0x2,r29,r12
ram:0003f10c  mov r12,r7
ram:0003f10e  movea 0x2fe,r0,r6
ram:0003f112  mov 0x6,r8
ram:0003f114  jarl 0x000694b0,lp
ram:0003f118  mov r10,r11
ram:0003f11a  cmp r0,r11
ram:0003f11c  be 0x0003f134
ram:0003f11e  addi 0x8,r29,r11
ram:0003f122  mov r11,r7
ram:0003f124  movea 0x19f,r0,r6
ram:0003f128  mov 0x1,r8
ram:0003f12a  jarl 0x000694b0,lp
ram:0003f12e  mov r10,r11
ram:0003f130  cmp r0,r11
ram:0003f132  bne 0x0003f138
ram:0003f134  LAB_ram_0003f134: movea 0x22,r0,r28
ram:0003f138  LAB_ram_0003f138: mov r28,r10
ram:0003f13a  mov r10,r11
ram:0003f13c  zxb r11
ram:0003f13e  mov r11,r10
ram:0003f140  ld.w 0x8[sp],lp
ram:0003f144  ld.w 0x0[sp],r29
ram:0003f148  ld.w 0x4[sp],r28
ram:0003f14c  add 0xc,sp
ram:0003f14e  jmp [lp]
*/
