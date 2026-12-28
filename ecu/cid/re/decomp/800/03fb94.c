// did_7F_production_date @ ram:0003fb94  (70 bytes)

/* DID 7F: EEPROM 0x116-0x119 */

undefined4
did_7F_production_date(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x116,param_2,4);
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
ram:0003fb94  add -0x8,sp
ram:0003fb96  st.w lp,0x4[sp]
ram:0003fb9a  st.w r29,0x0[sp]
ram:0003fb9e  mov r7,r10
ram:0003fba0  zxb r9
ram:0003fba2  mov 0x0,r29
ram:0003fba4  mov r9,r17
ram:0003fba6  cmp r0,r17
ram:0003fba8  be 0x0003fbb0
ram:0003fbaa  movea 0x31,r0,r29
ram:0003fbae  br 0x0003fbc6
ram:0003fbb0  LAB_ram_0003fbb0: mov r10,r7
ram:0003fbb2  movea 0x116,r0,r6
ram:0003fbb6  mov 0x4,r8
ram:0003fbb8  jarl 0x00069348,lp
ram:0003fbbc  mov r10,r11
ram:0003fbbe  cmp r0,r11
ram:0003fbc0  bne 0x0003fbc6
ram:0003fbc2  movea 0x22,r0,r29
ram:0003fbc6  LAB_ram_0003fbc6: mov r29,r16
ram:0003fbc8  mov r16,r11
ram:0003fbca  zxb r11
ram:0003fbcc  mov r11,r10
ram:0003fbce  ld.w 0x4[sp],lp
ram:0003fbd2  ld.w 0x0[sp],r29
ram:0003fbd6  add 0x8,sp
ram:0003fbd8  jmp [lp]
*/
