// CCcMessage_ReadEepromMasked @ ram:00085956  (234 bytes)

/* EEPROM byte with mask, logs only the first error */

undefined4 CCcMessage_ReadEepromMasked(undefined2 param_1,byte param_2,byte *param_3)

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
    if (DAT_ram_010827ec == '\0') {
      log_begin(0x10,1);
      log_printf("EEPROM returned EEPROM_READ_NOK!");
      DAT_ram_010827ec = '\x01';
    }
  }
  else if (iVar1 == 1) {
    if (DAT_ram_010827ec == '\0') {
      log_begin(0x10,1);
      log_printf("EEPROM returned EEPROM_NOT_PROGRAMMED!");
      DAT_ram_010827ec = '\x01';
    }
  }
  else if (DAT_ram_010827ec == '\0') {
    log_begin(0x10,1);
    log_printf("EEPROM read FAILED!");
    DAT_ram_010827ec = '\x01';
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00085956  add -0x10,sp
ram:00085958  st.w lp,0xc[sp]
ram:0008595c  st.w r27,0x8[sp]
ram:00085960  st.w r28,0x4[sp]
ram:00085964  st.w r29,0x0[sp]
ram:00085968  mov r6,r10
ram:0008596a  zxh r10
ram:0008596c  mov r7,r29
ram:0008596e  zxb r29
ram:00085970  mov r8,r28
ram:00085972  mov 0x0,r27
ram:00085974  mov r10,r17
ram:00085976  mov r17,r6
ram:00085978  mov r28,r7
ram:0008597a  mov 0x1,r8
ram:0008597c  jarl 0x00069348,lp
ram:00085980  mov r10,r11
ram:00085982  cmp 0x2,r11
ram:00085984  bne 0x00085998
ram:00085986  mov r29,r16
ram:00085988  mov r16,r15
ram:0008598a  ld.bu 0x0[r28],r14
ram:0008598e  and r15,r14
ram:00085990  st.b r14,0x0[r28]
ram:00085994  mov 0x1,r27
ram:00085996  br 0x00085a22
ram:00085998  LAB_ram_00085998: cmp r0,r11
ram:0008599a  bne 0x000859c8
ram:0008599c  movhi 0x108,r0,r13
ram:000859a0  ld.bu 0x27ec[r13],r13
ram:000859a4  cmp r0,r13
ram:000859a6  bne 0x00085a22
ram:000859a8  movea 0x10,r0,r6
ram:000859ac  mov 0x1,r7
ram:000859ae  jarl 0x0002e1d6,lp
ram:000859b2  mov 0xd3e3c,r6
ram:000859b8  jarl 0x0002e21e,lp
ram:000859bc  mov 0x1,r12
ram:000859be  movhi 0x108,r0,r1
ram:000859c2  st.b r12,0x27ec[r1]
ram:000859c6  br 0x00085a22
ram:000859c8  LAB_ram_000859c8: cmp 0x1,r11
ram:000859ca  bne 0x000859f8
ram:000859cc  movhi 0x108,r0,r11
ram:000859d0  ld.bu 0x27ec[r11],r11
ram:000859d4  cmp r0,r11
ram:000859d6  bne 0x00085a22
ram:000859d8  movea 0x10,r0,r6
ram:000859dc  mov 0x1,r7
ram:000859de  jarl 0x0002e1d6,lp
ram:000859e2  mov 0xd3e60,r6
ram:000859e8  jarl 0x0002e21e,lp
ram:000859ec  mov 0x1,r10
ram:000859ee  movhi 0x108,r0,r1
ram:000859f2  st.b r10,0x27ec[r1]
ram:000859f6  br 0x00085a22
ram:000859f8  LAB_ram_000859f8: movhi 0x108,r0,r17
ram:000859fc  ld.bu 0x27ec[r17],r17
ram:00085a00  cmp r0,r17
ram:00085a02  bne 0x00085a22
ram:00085a04  movea 0x10,r0,r6
ram:00085a08  mov 0x1,r7
ram:00085a0a  jarl 0x0002e1d6,lp
ram:00085a0e  mov 0xd3e28,r6
ram:00085a14  jarl 0x0002e21e,lp
ram:00085a18  mov 0x1,r16
ram:00085a1a  movhi 0x108,r0,r1
ram:00085a1e  st.b r16,0x27ec[r1]
ram:00085a22  LAB_ram_00085a22: mov r27,r15
ram:00085a24  mov r15,r11
ram:00085a26  zxb r11
ram:00085a28  mov r11,r10
ram:00085a2a  ld.w 0xc[sp],lp
ram:00085a2e  ld.w 0x0[sp],r29
ram:00085a32  ld.w 0x4[sp],r28
ram:00085a36  ld.w 0x8[sp],r27
ram:00085a3a  addi 0x10,sp,sp
ram:00085a3e  jmp [lp]
*/
