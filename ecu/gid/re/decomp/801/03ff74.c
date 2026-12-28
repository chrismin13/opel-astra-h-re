// FUN_ram_0003ff74 @ ram:0003ff74  (140 bytes)

undefined4 FUN_ram_0003ff74(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xd2,param_2,1);
    if ((iVar1 == 0) || (iVar1 = eeprom_read(0xd3,param_2 + 1,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0xd2,param_2,1);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0006a85e(0xd3,param_2 + 1,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003ff74  add -0xc,sp
ram:0003ff76  st.w lp,0x8[sp]
ram:0003ff7a  st.w r28,0x4[sp]
ram:0003ff7e  st.w r29,0x0[sp]
ram:0003ff82  mov r7,r29
ram:0003ff84  zxb r9
ram:0003ff86  mov 0x0,r28
ram:0003ff88  mov r9,r17
ram:0003ff8a  cmp r0,r17
ram:0003ff8c  be 0x0003ffbc
ram:0003ff8e  mov r29,r7
ram:0003ff90  movea 0xd2,r0,r6
ram:0003ff94  mov 0x1,r8
ram:0003ff96  jarl 0x0006a85e,lp
ram:0003ff9a  mov r10,r11
ram:0003ff9c  cmp r0,r11
ram:0003ff9e  be 0x0003ffb6
ram:0003ffa0  addi 0x1,r29,r16
ram:0003ffa4  mov r16,r7
ram:0003ffa6  movea 0xd3,r0,r6
ram:0003ffaa  mov 0x1,r8
ram:0003ffac  jarl 0x0006a85e,lp
ram:0003ffb0  mov r10,r11
ram:0003ffb2  cmp r0,r11
ram:0003ffb4  bne 0x0003ffe8
ram:0003ffb6  LAB_ram_0003ffb6: movea 0x22,r0,r28
ram:0003ffba  br 0x0003ffe8
ram:0003ffbc  LAB_ram_0003ffbc: mov r29,r7
ram:0003ffbe  movea 0xd2,r0,r6
ram:0003ffc2  mov 0x1,r8
ram:0003ffc4  jarl 0x0006aab0,lp
ram:0003ffc8  mov r10,r11
ram:0003ffca  cmp r0,r11
ram:0003ffcc  be 0x0003ffe4
ram:0003ffce  addi 0x1,r29,r15
ram:0003ffd2  mov r15,r7
ram:0003ffd4  movea 0xd3,r0,r6
ram:0003ffd8  mov 0x1,r8
ram:0003ffda  jarl 0x0006aab0,lp
ram:0003ffde  mov r10,r11
ram:0003ffe0  cmp r0,r11
ram:0003ffe2  bne 0x0003ffe8
ram:0003ffe4  LAB_ram_0003ffe4: movea 0x22,r0,r28
ram:0003ffe8  LAB_ram_0003ffe8: mov r28,r14
ram:0003ffea  mov r14,r11
ram:0003ffec  zxb r11
ram:0003ffee  mov r11,r10
ram:0003fff0  ld.w 0x8[sp],lp
ram:0003fff4  ld.w 0x0[sp],r29
ram:0003fff8  ld.w 0x4[sp],r28
ram:0003fffc  add 0xc,sp
ram:0003fffe  jmp [lp]
*/
