// CCcMessage_ReadEepromMasked @ ram:00086404  (234 bytes)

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
ram:00086404  add -0x10,sp
ram:00086406  st.w lp,0xc[sp]
ram:0008640a  st.w r27,0x8[sp]
ram:0008640e  st.w r28,0x4[sp]
ram:00086412  st.w r29,0x0[sp]
ram:00086416  mov r6,r10
ram:00086418  zxh r10
ram:0008641a  mov r7,r29
ram:0008641c  zxb r29
ram:0008641e  mov r8,r28
ram:00086420  mov 0x0,r27
ram:00086422  mov r10,r17
ram:00086424  mov r17,r6
ram:00086426  mov r28,r7
ram:00086428  mov 0x1,r8
ram:0008642a  jarl 0x000694b0,lp
ram:0008642e  mov r10,r11
ram:00086430  cmp 0x2,r11
ram:00086432  bne 0x00086446
ram:00086434  mov r29,r16
ram:00086436  mov r16,r15
ram:00086438  ld.bu 0x0[r28],r14
ram:0008643c  and r15,r14
ram:0008643e  st.b r14,0x0[r28]
ram:00086442  mov 0x1,r27
ram:00086444  br 0x000864d0
ram:00086446  LAB_ram_00086446: cmp r0,r11
ram:00086448  bne 0x00086476
ram:0008644a  movhi 0x108,r0,r13
ram:0008644e  ld.bu 0x27ec[r13],r13
ram:00086452  cmp r0,r13
ram:00086454  bne 0x000864d0
ram:00086456  movea 0x10,r0,r6
ram:0008645a  mov 0x1,r7
ram:0008645c  jarl 0x0002e1e8,lp
ram:00086460  mov 0xd4fcc,r6
ram:00086466  jarl 0x0002e230,lp
ram:0008646a  mov 0x1,r12
ram:0008646c  movhi 0x108,r0,r1
ram:00086470  st.b r12,0x27ec[r1]
ram:00086474  br 0x000864d0
ram:00086476  LAB_ram_00086476: cmp 0x1,r11
ram:00086478  bne 0x000864a6
ram:0008647a  movhi 0x108,r0,r11
ram:0008647e  ld.bu 0x27ec[r11],r11
ram:00086482  cmp r0,r11
ram:00086484  bne 0x000864d0
ram:00086486  movea 0x10,r0,r6
ram:0008648a  mov 0x1,r7
ram:0008648c  jarl 0x0002e1e8,lp
ram:00086490  mov 0xd4ff0,r6
ram:00086496  jarl 0x0002e230,lp
ram:0008649a  mov 0x1,r10
ram:0008649c  movhi 0x108,r0,r1
ram:000864a0  st.b r10,0x27ec[r1]
ram:000864a4  br 0x000864d0
ram:000864a6  LAB_ram_000864a6: movhi 0x108,r0,r17
ram:000864aa  ld.bu 0x27ec[r17],r17
ram:000864ae  cmp r0,r17
ram:000864b0  bne 0x000864d0
ram:000864b2  movea 0x10,r0,r6
ram:000864b6  mov 0x1,r7
ram:000864b8  jarl 0x0002e1e8,lp
ram:000864bc  mov 0xd4fb8,r6
ram:000864c2  jarl 0x0002e230,lp
ram:000864c6  mov 0x1,r16
ram:000864c8  movhi 0x108,r0,r1
ram:000864cc  st.b r16,0x27ec[r1]
ram:000864d0  LAB_ram_000864d0: mov r27,r15
ram:000864d2  mov r15,r11
ram:000864d4  zxb r11
ram:000864d6  mov r11,r10
ram:000864d8  ld.w 0xc[sp],lp
ram:000864dc  ld.w 0x0[sp],r29
ram:000864e0  ld.w 0x4[sp],r28
ram:000864e4  ld.w 0x8[sp],r27
ram:000864e8  addi 0x10,sp,sp
ram:000864ec  jmp [lp]
*/
