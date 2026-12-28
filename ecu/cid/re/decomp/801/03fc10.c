// did_7F_production_date @ ram:0003fc10  (70 bytes)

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
ram:0003fc10  add -0x8,sp
ram:0003fc12  st.w lp,0x4[sp]
ram:0003fc16  st.w r29,0x0[sp]
ram:0003fc1a  mov r7,r10
ram:0003fc1c  zxb r9
ram:0003fc1e  mov 0x0,r29
ram:0003fc20  mov r9,r17
ram:0003fc22  cmp r0,r17
ram:0003fc24  be 0x0003fc2c
ram:0003fc26  movea 0x31,r0,r29
ram:0003fc2a  br 0x0003fc42
ram:0003fc2c  LAB_ram_0003fc2c: mov r10,r7
ram:0003fc2e  movea 0x116,r0,r6
ram:0003fc32  mov 0x4,r8
ram:0003fc34  jarl 0x000694b0,lp
ram:0003fc38  mov r10,r11
ram:0003fc3a  cmp r0,r11
ram:0003fc3c  bne 0x0003fc42
ram:0003fc3e  movea 0x22,r0,r29
ram:0003fc42  LAB_ram_0003fc42: mov r29,r16
ram:0003fc44  mov r16,r11
ram:0003fc46  zxb r11
ram:0003fc48  mov r11,r10
ram:0003fc4a  ld.w 0x4[sp],lp
ram:0003fc4e  ld.w 0x0[sp],r29
ram:0003fc52  add 0x8,sp
ram:0003fc54  jmp [lp]
*/
