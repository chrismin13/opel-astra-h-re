// FUN_ram_00042328 @ ram:00042328  (70 bytes)

undefined4 FUN_ram_00042328(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:00042328  add -0x8,sp
ram:0004232a  st.w lp,0x4[sp]
ram:0004232e  st.w r29,0x0[sp]
ram:00042332  mov r7,r10
ram:00042334  zxb r9
ram:00042336  mov 0x0,r29
ram:00042338  mov r9,r17
ram:0004233a  cmp r0,r17
ram:0004233c  be 0x00042344
ram:0004233e  movea 0x31,r0,r29
ram:00042342  br 0x0004235a
ram:00042344  LAB_ram_00042344: mov r10,r7
ram:00042346  movea 0x116,r0,r6
ram:0004234a  mov 0x4,r8
ram:0004234c  jarl 0x0006aa30,lp
ram:00042350  mov r10,r11
ram:00042352  cmp r0,r11
ram:00042354  bne 0x0004235a
ram:00042356  movea 0x22,r0,r29
ram:0004235a  LAB_ram_0004235a: mov r29,r16
ram:0004235c  mov r16,r11
ram:0004235e  zxb r11
ram:00042360  mov r11,r10
ram:00042362  ld.w 0x4[sp],lp
ram:00042366  ld.w 0x0[sp],r29
ram:0004236a  add 0x8,sp
ram:0004236c  jmp [lp]
*/
