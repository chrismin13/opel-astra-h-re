// FUN_ram_00041dac @ ram:00041dac  (180 bytes)

undefined4 FUN_ram_00041dac(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x100,param_2,0x28);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0,param_2 + 0x28,3), iVar1 == 0)) ||
       (iVar1 = eeprom_read(3,param_2 + 0x2b,2), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0x100,param_2,0x28);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a85e(0,param_2 + 0x28,3), iVar1 == 0)) ||
       (iVar1 = FUN_ram_0006a85e(3,param_2 + 0x2b,2), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00041dac  add -0xc,sp
ram:00041dae  st.w lp,0x8[sp]
ram:00041db2  st.w r28,0x4[sp]
ram:00041db6  st.w r29,0x0[sp]
ram:00041dba  mov r7,r29
ram:00041dbc  zxb r9
ram:00041dbe  mov 0x0,r28
ram:00041dc0  mov r9,r17
ram:00041dc2  cmp r0,r17
ram:00041dc4  be 0x00041e08
ram:00041dc6  mov r29,r7
ram:00041dc8  movea 0x100,r0,r6
ram:00041dcc  movea 0x28,r0,r8
ram:00041dd0  jarl 0x0006a85e,lp
ram:00041dd4  mov r10,r11
ram:00041dd6  cmp r0,r11
ram:00041dd8  be 0x00041e02
ram:00041dda  addi 0x28,r29,r16
ram:00041dde  mov r16,r7
ram:00041de0  mov 0x0,r6
ram:00041de2  mov 0x3,r8
ram:00041de4  jarl 0x0006a85e,lp
ram:00041de8  mov r10,r11
ram:00041dea  cmp r0,r11
ram:00041dec  be 0x00041e02
ram:00041dee  addi 0x2b,r29,r15
ram:00041df2  mov r15,r7
ram:00041df4  mov 0x3,r6
ram:00041df6  mov 0x2,r8
ram:00041df8  jarl 0x0006a85e,lp
ram:00041dfc  mov r10,r11
ram:00041dfe  cmp r0,r11
ram:00041e00  bne 0x00041e48
ram:00041e02  LAB_ram_00041e02: movea 0x22,r0,r28
ram:00041e06  br 0x00041e48
ram:00041e08  LAB_ram_00041e08: mov r29,r7
ram:00041e0a  movea 0x100,r0,r6
ram:00041e0e  movea 0x28,r0,r8
ram:00041e12  jarl 0x0006aab0,lp
ram:00041e16  mov r10,r11
ram:00041e18  cmp r0,r11
ram:00041e1a  be 0x00041e44
ram:00041e1c  addi 0x28,r29,r14
ram:00041e20  mov r14,r7
ram:00041e22  mov 0x0,r6
ram:00041e24  mov 0x3,r8
ram:00041e26  jarl 0x0006aab0,lp
ram:00041e2a  mov r10,r11
ram:00041e2c  cmp r0,r11
ram:00041e2e  be 0x00041e44
ram:00041e30  addi 0x2b,r29,r13
ram:00041e34  mov r13,r7
ram:00041e36  mov 0x3,r6
ram:00041e38  mov 0x2,r8
ram:00041e3a  jarl 0x0006aab0,lp
ram:00041e3e  mov r10,r11
ram:00041e40  cmp r0,r11
ram:00041e42  bne 0x00041e48
ram:00041e44  LAB_ram_00041e44: movea 0x22,r0,r28
ram:00041e48  LAB_ram_00041e48: mov r28,r12
ram:00041e4a  mov r12,r11
ram:00041e4c  zxb r11
ram:00041e4e  mov r11,r10
ram:00041e50  ld.w 0x8[sp],lp
ram:00041e54  ld.w 0x0[sp],r29
ram:00041e58  ld.w 0x4[sp],r28
ram:00041e5c  add 0xc,sp
ram:00041e5e  jmp [lp]
*/
