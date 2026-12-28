// CCheckControlMessage_SetErrorOccurred @ ram:00085a40  (196 bytes)

/* Sets or clears a stored error bit in EEPROM 0xDB-0xE1 */

uint CCheckControlMessage_SetErrorOccurred(undefined2 param_1,byte param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  byte bStack_15;
  
  uVar1 = CCcMessage_ReadEepromMasked(param_1,0xff,&bStack_15);
  if (uVar1 != 0) {
    if (param_3 == '\0') {
      bStack_15 = bStack_15 & ~param_2;
    }
    else {
      bStack_15 = bStack_15 | param_2;
    }
    iVar2 = eeprom_write(param_1,&bStack_15,1);
    if (iVar2 == 0) {
      if (DAT_ram_010827ed == '\0') {
        log_begin(0x10,1);
        log_printf("CCheckControlMessage::SetErrorOccurred() failed EEPROM write!");
        DAT_ram_010827ed = '\x01';
      }
      uVar1 = 0;
    }
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:00085a40  addi -0x18,sp,sp
ram:00085a44  st.w lp,0x14[sp]
ram:00085a48  st.w r26,0x10[sp]
ram:00085a4c  st.w r27,0xc[sp]
ram:00085a50  st.w r28,0x8[sp]
ram:00085a54  st.w r29,0x4[sp]
ram:00085a58  mov r6,r29
ram:00085a5a  zxh r29
ram:00085a5c  mov r7,r28
ram:00085a5e  zxb r28
ram:00085a60  mov r8,r26
ram:00085a62  zxb r26
ram:00085a64  mov r29,r17
ram:00085a66  mov r17,r6
ram:00085a68  movea 0xff,r0,r7
ram:00085a6c  movea 0x3,sp,r8
ram:00085a70  jarl 0x00085956,lp
ram:00085a74  mov r10,r11
ram:00085a76  mov r11,r27
ram:00085a78  mov r27,r16
ram:00085a7a  cmp r0,r16
ram:00085a7c  be 0x00085ae2
ram:00085a7e  mov r26,r15
ram:00085a80  cmp r0,r15
ram:00085a82  be 0x00085a94
ram:00085a84  mov r28,r14
ram:00085a86  mov r14,r13
ram:00085a88  ld.bu 0x3[sp],r12
ram:00085a8c  or r13,r12
ram:00085a8e  st.b r12,0x3[sp]
ram:00085a92  br 0x00085aa2
ram:00085a94  LAB_ram_00085a94: mov r28,r11
ram:00085a96  not r11,r10
ram:00085a98  ld.bu 0x3[sp],r17
ram:00085a9c  and r10,r17
ram:00085a9e  st.b r17,0x3[sp]
ram:00085aa2  LAB_ram_00085aa2: mov r29,r16
ram:00085aa4  mov r16,r6
ram:00085aa6  movea 0x3,sp,r7
ram:00085aaa  mov 0x1,r8
ram:00085aac  jarl 0x0006904e,lp
ram:00085ab0  mov r10,r11
ram:00085ab2  cmp r0,r11
ram:00085ab4  bne 0x00085ae2
ram:00085ab6  movhi 0x108,r0,r15
ram:00085aba  ld.bu 0x27ed[r15],r15
ram:00085abe  cmp r0,r15
ram:00085ac0  bne 0x00085ae0
ram:00085ac2  movea 0x10,r0,r6
ram:00085ac6  mov 0x1,r7
ram:00085ac8  jarl 0x0002e1d6,lp
ram:00085acc  mov 0xd3e88,r6
ram:00085ad2  jarl 0x0002e21e,lp
ram:00085ad6  mov 0x1,r14
ram:00085ad8  movhi 0x108,r0,r1
ram:00085adc  st.b r14,0x27ed[r1]
ram:00085ae0  LAB_ram_00085ae0: mov 0x0,r27
ram:00085ae2  LAB_ram_00085ae2: mov r27,r13
ram:00085ae4  mov r13,r11
ram:00085ae6  zxb r11
ram:00085ae8  mov r11,r10
ram:00085aea  ld.w 0x14[sp],lp
ram:00085aee  ld.w 0x4[sp],r29
ram:00085af2  ld.w 0x8[sp],r28
ram:00085af6  ld.w 0xc[sp],r27
ram:00085afa  ld.w 0x10[sp],r26
ram:00085afe  addi 0x18,sp,sp
ram:00085b02  jmp [lp]
*/
