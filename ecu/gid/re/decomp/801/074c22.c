// FUN_ram_00074c22 @ ram:00074c22  (92 bytes)

bool FUN_ram_00074c22(void)

{
  byte bVar1;
  int iVar2;
  byte bStack_5;
  
  iVar2 = eeprom_read(DAT_ram_000d4bbc,&bStack_5,1);
  bVar1 = DAT_ram_000d4bbe;
  if (iVar2 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("EEPROM read failed\n");
  }
  return iVar2 != 0 && (bVar1 & bStack_5) != 0;
}


/* ---- disassembly ----
ram:00074c22  add -0x8,sp
ram:00074c24  st.w lp,0x4[sp]
ram:00074c28  movhi 0xd,r0,r17
ram:00074c2c  ld.hu 0x4bbc[r17],r17
ram:00074c30  mov r17,r6
ram:00074c32  movea 0x3,sp,r7
ram:00074c36  mov 0x1,r8
ram:00074c38  jarl 0x0006aab0,lp
ram:00074c3c  mov r10,r11
ram:00074c3e  cmp r0,r11
ram:00074c40  bne 0x00074c58
ram:00074c42  mov 0xf,r6
ram:00074c44  mov 0x1,r7
ram:00074c46  jarl 0x0002ea78,lp
ram:00074c4a  mov 0xd49c8,r6
ram:00074c50  jarl 0x0002eac0,lp
ram:00074c54  mov 0x0,r11
ram:00074c56  br 0x00074c74
ram:00074c58  LAB_ram_00074c58: ld.bu 0x3[sp],r16
ram:00074c5c  movhi 0xd,r0,r15
ram:00074c60  ld.bu 0x4bbe[r15],r15
ram:00074c64  mov r15,r14
ram:00074c66  and r16,r14
ram:00074c68  cmp r0,r14
ram:00074c6a  be 0x00074c70
ram:00074c6c  mov 0x1,r11
ram:00074c6e  br 0x00074c72
ram:00074c70  LAB_ram_00074c70: mov 0x0,r11
ram:00074c72  LAB_ram_00074c72: zxb r11
ram:00074c74  LAB_ram_00074c74: mov r11,r10
ram:00074c76  ld.w 0x4[sp],lp
ram:00074c7a  add 0x8,sp
ram:00074c7c  jmp [lp]
*/
