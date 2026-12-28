// diag2_did_D1 @ ram:00041ca8  (70 bytes)

/* Same as 040B32 */

undefined4 diag2_did_D1(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x124,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00041ca8  add -0x8,sp
ram:00041caa  st.w lp,0x4[sp]
ram:00041cae  st.w r29,0x0[sp]
ram:00041cb2  mov r7,r10
ram:00041cb4  zxb r9
ram:00041cb6  mov 0x0,r29
ram:00041cb8  mov r9,r17
ram:00041cba  cmp r0,r17
ram:00041cbc  be 0x00041cc4
ram:00041cbe  movea 0x31,r0,r11
ram:00041cc2  br 0x00041ce0
ram:00041cc4  LAB_ram_00041cc4: mov r10,r7
ram:00041cc6  movea 0x124,r0,r6
ram:00041cca  mov 0x2,r8
ram:00041ccc  jarl 0x00069348,lp
ram:00041cd0  mov r10,r11
ram:00041cd2  cmp r0,r11
ram:00041cd4  bne 0x00041cda
ram:00041cd6  movea 0x22,r0,r29
ram:00041cda  LAB_ram_00041cda: mov r29,r16
ram:00041cdc  mov r16,r11
ram:00041cde  zxb r11
ram:00041ce0  LAB_ram_00041ce0: mov r11,r10
ram:00041ce2  ld.w 0x4[sp],lp
ram:00041ce6  ld.w 0x0[sp],r29
ram:00041cea  add 0x8,sp
ram:00041cec  jmp [lp]
*/
