// FUN_ram_00087c10 @ ram:00087c10  (234 bytes)

undefined4 FUN_ram_00087c10(undefined2 param_1,byte param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = eeprom_read(param_1,param_3,1);
  if (iVar1 == 2) {
    *param_3 = *param_3 & param_2;
    uVar2 = 1;
  }
  else if (iVar1 == 0) {
    if (DAT_ram_0100240c == '\0') {
      FUN_ram_0002ea78(0x10,1);
      log_printf("EEPROM returned EEPROM_READ_NOK!");
      DAT_ram_0100240c = '\x01';
    }
  }
  else if (iVar1 == 1) {
    if (DAT_ram_0100240c == '\0') {
      FUN_ram_0002ea78(0x10,1);
      log_printf("EEPROM returned EEPROM_NOT_PROGRAMMED!");
      DAT_ram_0100240c = '\x01';
    }
  }
  else if (DAT_ram_0100240c == '\0') {
    FUN_ram_0002ea78(0x10,1);
    log_printf("EEPROM read FAILED!");
    DAT_ram_0100240c = '\x01';
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00087c10  add -0x10,sp
ram:00087c12  st.w lp,0xc[sp]
ram:00087c16  st.w r27,0x8[sp]
ram:00087c1a  st.w r28,0x4[sp]
ram:00087c1e  st.w r29,0x0[sp]
ram:00087c22  mov r6,r10
ram:00087c24  zxh r10
ram:00087c26  mov r7,r29
ram:00087c28  zxb r29
ram:00087c2a  mov r8,r28
ram:00087c2c  mov 0x0,r27
ram:00087c2e  mov r10,r17
ram:00087c30  mov r17,r6
ram:00087c32  mov r28,r7
ram:00087c34  mov 0x1,r8
ram:00087c36  jarl 0x0006aab0,lp
ram:00087c3a  mov r10,r11
ram:00087c3c  cmp 0x2,r11
ram:00087c3e  bne 0x00087c52
ram:00087c40  mov r29,r16
ram:00087c42  mov r16,r15
ram:00087c44  ld.bu 0x0[r28],r14
ram:00087c48  and r15,r14
ram:00087c4a  st.b r14,0x0[r28]
ram:00087c4e  mov 0x1,r27
ram:00087c50  br 0x00087cdc
ram:00087c52  LAB_ram_00087c52: cmp r0,r11
ram:00087c54  bne 0x00087c82
ram:00087c56  movhi 0x100,r0,r13
ram:00087c5a  ld.bu 0x240c[r13],r13
ram:00087c5e  cmp r0,r13
ram:00087c60  bne 0x00087cdc
ram:00087c62  movea 0x10,r0,r6
ram:00087c66  mov 0x1,r7
ram:00087c68  jarl 0x0002ea78,lp
ram:00087c6c  mov 0xd9720,r6
ram:00087c72  jarl 0x0002eac0,lp
ram:00087c76  mov 0x1,r12
ram:00087c78  movhi 0x100,r0,r1
ram:00087c7c  st.b r12,0x240c[r1]
ram:00087c80  br 0x00087cdc
ram:00087c82  LAB_ram_00087c82: cmp 0x1,r11
ram:00087c84  bne 0x00087cb2
ram:00087c86  movhi 0x100,r0,r11
ram:00087c8a  ld.bu 0x240c[r11],r11
ram:00087c8e  cmp r0,r11
ram:00087c90  bne 0x00087cdc
ram:00087c92  movea 0x10,r0,r6
ram:00087c96  mov 0x1,r7
ram:00087c98  jarl 0x0002ea78,lp
ram:00087c9c  mov 0xd9744,r6
ram:00087ca2  jarl 0x0002eac0,lp
ram:00087ca6  mov 0x1,r10
ram:00087ca8  movhi 0x100,r0,r1
ram:00087cac  st.b r10,0x240c[r1]
ram:00087cb0  br 0x00087cdc
ram:00087cb2  LAB_ram_00087cb2: movhi 0x100,r0,r17
ram:00087cb6  ld.bu 0x240c[r17],r17
ram:00087cba  cmp r0,r17
ram:00087cbc  bne 0x00087cdc
ram:00087cbe  movea 0x10,r0,r6
ram:00087cc2  mov 0x1,r7
ram:00087cc4  jarl 0x0002ea78,lp
ram:00087cc8  mov 0xd970c,r6
ram:00087cce  jarl 0x0002eac0,lp
ram:00087cd2  mov 0x1,r16
ram:00087cd4  movhi 0x100,r0,r1
ram:00087cd8  st.b r16,0x240c[r1]
ram:00087cdc  LAB_ram_00087cdc: mov r27,r15
ram:00087cde  mov r15,r11
ram:00087ce0  zxb r11
ram:00087ce2  mov r11,r10
ram:00087ce4  ld.w 0xc[sp],lp
ram:00087ce8  ld.w 0x0[sp],r29
ram:00087cec  ld.w 0x4[sp],r28
ram:00087cf0  ld.w 0x8[sp],r27
ram:00087cf4  addi 0x10,sp,sp
ram:00087cf8  jmp [lp]
*/
