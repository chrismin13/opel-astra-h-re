// FUN_ram_00040a90 @ ram:00040a90  (112 bytes)

undefined4 FUN_ram_00040a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x10e,param_2,4);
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
      iVar1 = FUN_ram_0006a83e(0x10e,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040a90  add -0xc,sp
ram:00040a92  st.w lp,0x8[sp]
ram:00040a96  st.w r28,0x4[sp]
ram:00040a9a  st.w r29,0x0[sp]
ram:00040a9e  mov r7,r28
ram:00040aa0  zxb r9
ram:00040aa2  mov 0x0,r29
ram:00040aa4  mov r9,r17
ram:00040aa6  cmp r0,r17
ram:00040aa8  be 0x00040ad2
ram:00040aaa  jarl 0x0001d290,lp
ram:00040aae  mov r10,r11
ram:00040ab0  cmp r0,r11
ram:00040ab2  be 0x00040acc
ram:00040ab4  mov r28,r7
ram:00040ab6  movea 0x10e,r0,r6
ram:00040aba  mov 0x4,r8
ram:00040abc  jarl 0x0006a83e,lp
ram:00040ac0  mov r10,r11
ram:00040ac2  cmp r0,r11
ram:00040ac4  bne 0x00040ae8
ram:00040ac6  movea 0x22,r0,r29
ram:00040aca  br 0x00040ae8
ram:00040acc  LAB_ram_00040acc: movea 0x22,r0,r29
ram:00040ad0  br 0x00040ae8
ram:00040ad2  LAB_ram_00040ad2: mov r28,r7
ram:00040ad4  movea 0x10e,r0,r6
ram:00040ad8  mov 0x4,r8
ram:00040ada  jarl 0x0006aa30,lp
ram:00040ade  mov r10,r11
ram:00040ae0  cmp r0,r11
ram:00040ae2  bne 0x00040ae8
ram:00040ae4  movea 0x22,r0,r29
ram:00040ae8  LAB_ram_00040ae8: mov r29,r16
ram:00040aea  mov r16,r11
ram:00040aec  zxb r11
ram:00040aee  mov r11,r10
ram:00040af0  ld.w 0x8[sp],lp
ram:00040af4  ld.w 0x0[sp],r29
ram:00040af8  ld.w 0x4[sp],r28
ram:00040afc  add 0xc,sp
ram:00040afe  jmp [lp]
*/
