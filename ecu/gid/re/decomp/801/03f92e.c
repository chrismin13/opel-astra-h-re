// FUN_ram_0003f92e @ ram:0003f92e  (184 bytes)

undefined4 FUN_ram_0003f92e(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x9c,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0x9b,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0x9d,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0x9c,param_2,1);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a85e(0x9b,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = FUN_ram_0006a85e(0x9d,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f92e  add -0xc,sp
ram:0003f930  st.w lp,0x8[sp]
ram:0003f934  st.w r28,0x4[sp]
ram:0003f938  st.w r29,0x0[sp]
ram:0003f93c  mov r7,r29
ram:0003f93e  zxb r9
ram:0003f940  mov 0x0,r28
ram:0003f942  mov r9,r17
ram:0003f944  cmp r0,r17
ram:0003f946  be 0x0003f98c
ram:0003f948  mov r29,r7
ram:0003f94a  movea 0x9c,r0,r6
ram:0003f94e  mov 0x1,r8
ram:0003f950  jarl 0x0006a85e,lp
ram:0003f954  mov r10,r11
ram:0003f956  cmp r0,r11
ram:0003f958  be 0x0003f986
ram:0003f95a  addi 0x1,r29,r16
ram:0003f95e  mov r16,r7
ram:0003f960  movea 0x9b,r0,r6
ram:0003f964  mov 0x1,r8
ram:0003f966  jarl 0x0006a85e,lp
ram:0003f96a  mov r10,r11
ram:0003f96c  cmp r0,r11
ram:0003f96e  be 0x0003f986
ram:0003f970  addi 0x2,r29,r15
ram:0003f974  mov r15,r7
ram:0003f976  movea 0x9d,r0,r6
ram:0003f97a  mov 0x1,r8
ram:0003f97c  jarl 0x0006a85e,lp
ram:0003f980  mov r10,r11
ram:0003f982  cmp r0,r11
ram:0003f984  bne 0x0003f9ce
ram:0003f986  LAB_ram_0003f986: movea 0x22,r0,r28
ram:0003f98a  br 0x0003f9ce
ram:0003f98c  LAB_ram_0003f98c: mov r29,r7
ram:0003f98e  movea 0x9c,r0,r6
ram:0003f992  mov 0x1,r8
ram:0003f994  jarl 0x0006aab0,lp
ram:0003f998  mov r10,r11
ram:0003f99a  cmp r0,r11
ram:0003f99c  be 0x0003f9ca
ram:0003f99e  addi 0x1,r29,r14
ram:0003f9a2  mov r14,r7
ram:0003f9a4  movea 0x9b,r0,r6
ram:0003f9a8  mov 0x1,r8
ram:0003f9aa  jarl 0x0006aab0,lp
ram:0003f9ae  mov r10,r11
ram:0003f9b0  cmp r0,r11
ram:0003f9b2  be 0x0003f9ca
ram:0003f9b4  addi 0x2,r29,r13
ram:0003f9b8  mov r13,r7
ram:0003f9ba  movea 0x9d,r0,r6
ram:0003f9be  mov 0x1,r8
ram:0003f9c0  jarl 0x0006aab0,lp
ram:0003f9c4  mov r10,r11
ram:0003f9c6  cmp r0,r11
ram:0003f9c8  bne 0x0003f9ce
ram:0003f9ca  LAB_ram_0003f9ca: movea 0x22,r0,r28
ram:0003f9ce  LAB_ram_0003f9ce: mov r28,r12
ram:0003f9d0  mov r12,r11
ram:0003f9d2  zxb r11
ram:0003f9d4  mov r11,r10
ram:0003f9d6  ld.w 0x8[sp],lp
ram:0003f9da  ld.w 0x0[sp],r29
ram:0003f9de  ld.w 0x4[sp],r28
ram:0003f9e2  add 0xc,sp
ram:0003f9e4  jmp [lp]
*/
