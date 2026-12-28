// FUN_ram_00077cda @ ram:00077cda  (96 bytes)

undefined4 FUN_ram_00077cda(undefined4 param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bStack_9;
  
  iVar1 = eeprom_read(DAT_ram_000d49b5,&bStack_9,1);
  if (iVar1 == 2) {
    if (bStack_9 == 0xff) {
      uVar2 = 1;
    }
    else if (param_2 < bStack_9) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00077cda  add -0xc,sp
ram:00077cdc  st.w lp,0x8[sp]
ram:00077ce0  st.w r29,0x4[sp]
ram:00077ce4  mov r7,r29
ram:00077ce6  zxb r29
ram:00077ce8  movhi 0xd,r0,r17
ram:00077cec  ld.bu 0x49b5[r17],r17
ram:00077cf0  mov r17,r16
ram:00077cf2  mov r16,r6
ram:00077cf4  movea 0x3,sp,r7
ram:00077cf8  mov 0x1,r8
ram:00077cfa  jarl 0x0006aa30,lp
ram:00077cfe  mov r10,r11
ram:00077d00  cmp 0x2,r11
ram:00077d02  bne 0x00077d24
ram:00077d04  ld.bu 0x3[sp],r15
ram:00077d08  addi -0xff,r15,r0
ram:00077d0c  bne 0x00077d12
ram:00077d0e  mov 0x1,r11
ram:00077d10  br 0x00077d26
ram:00077d12  LAB_ram_00077d12: mov r29,r14
ram:00077d14  ld.bu 0x3[sp],r13
ram:00077d18  cmp r13,r14
ram:00077d1a  bnc 0x00077d20
ram:00077d1c  mov 0x1,r11
ram:00077d1e  br 0x00077d26
ram:00077d20  LAB_ram_00077d20: mov 0x0,r11
ram:00077d22  br 0x00077d26
ram:00077d24  LAB_ram_00077d24: mov 0x0,r11
ram:00077d26  LAB_ram_00077d26: mov r11,r12
ram:00077d28  mov r12,r11
ram:00077d2a  zxb r11
ram:00077d2c  mov r11,r10
ram:00077d2e  ld.w 0x8[sp],lp
ram:00077d32  ld.w 0x4[sp],r29
ram:00077d36  add 0xc,sp
ram:00077d38  jmp [lp]
*/
