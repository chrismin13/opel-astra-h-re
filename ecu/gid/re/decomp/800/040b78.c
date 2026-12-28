// FUN_ram_00040b78 @ ram:00040b78  (112 bytes)

undefined4 FUN_ram_00040b78(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x112,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0001d290();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = FUN_ram_0006a83e(0x112,param_2,2);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040b78  add -0xc,sp
ram:00040b7a  st.w lp,0x8[sp]
ram:00040b7e  st.w r28,0x4[sp]
ram:00040b82  st.w r29,0x0[sp]
ram:00040b86  mov r7,r28
ram:00040b88  zxb r9
ram:00040b8a  mov 0x0,r29
ram:00040b8c  mov r9,r17
ram:00040b8e  cmp r0,r17
ram:00040b90  be 0x00040bba
ram:00040b92  jarl 0x0001d290,lp
ram:00040b96  mov r10,r11
ram:00040b98  cmp r0,r11
ram:00040b9a  be 0x00040bb4
ram:00040b9c  mov r28,r7
ram:00040b9e  movea 0x112,r0,r6
ram:00040ba2  mov 0x2,r8
ram:00040ba4  jarl 0x0006a83e,lp
ram:00040ba8  mov r10,r11
ram:00040baa  cmp r0,r11
ram:00040bac  bne 0x00040bd0
ram:00040bae  movea 0x22,r0,r29
ram:00040bb2  br 0x00040bd0
ram:00040bb4  LAB_ram_00040bb4: movea 0x22,r0,r29
ram:00040bb8  br 0x00040bd0
ram:00040bba  LAB_ram_00040bba: mov r28,r7
ram:00040bbc  movea 0x112,r0,r6
ram:00040bc0  mov 0x2,r8
ram:00040bc2  jarl 0x0006aa30,lp
ram:00040bc6  mov r10,r11
ram:00040bc8  cmp r0,r11
ram:00040bca  bne 0x00040bd0
ram:00040bcc  movea 0x22,r0,r29
ram:00040bd0  LAB_ram_00040bd0: mov r29,r16
ram:00040bd2  mov r16,r11
ram:00040bd4  zxb r11
ram:00040bd6  mov r11,r10
ram:00040bd8  ld.w 0x8[sp],lp
ram:00040bdc  ld.w 0x0[sp],r29
ram:00040be0  ld.w 0x4[sp],r28
ram:00040be4  add 0xc,sp
ram:00040be6  jmp [lp]
*/
