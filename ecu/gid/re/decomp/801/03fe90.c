// FUN_ram_0003fe90 @ ram:0003fe90  (228 bytes)

undefined4 FUN_ram_0003fe90(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xa6,param_2,1);
    if ((((iVar1 == 0) || (iVar1 = eeprom_read(0xa7,param_2 + 1,1), iVar1 == 0)) ||
        (iVar1 = eeprom_read(0xa8,param_2 + 2,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0xa9,param_2 + 3,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0xa6,param_2,1);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a85e(0xa7,param_2 + 1,1), iVar1 == 0)) ||
       ((iVar1 = FUN_ram_0006a85e(0xa8,param_2 + 2,1), iVar1 == 0 ||
        (iVar1 = FUN_ram_0006a85e(0xa9,param_2 + 3,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fe90  add -0xc,sp
ram:0003fe92  st.w lp,0x8[sp]
ram:0003fe96  st.w r28,0x4[sp]
ram:0003fe9a  st.w r29,0x0[sp]
ram:0003fe9e  mov r7,r29
ram:0003fea0  zxb r9
ram:0003fea2  mov 0x0,r28
ram:0003fea4  mov r9,r17
ram:0003fea6  cmp r0,r17
ram:0003fea8  be 0x0003ff04
ram:0003feaa  mov r29,r7
ram:0003feac  movea 0xa6,r0,r6
ram:0003feb0  mov 0x1,r8
ram:0003feb2  jarl 0x0006a85e,lp
ram:0003feb6  mov r10,r11
ram:0003feb8  cmp r0,r11
ram:0003feba  be 0x0003fefe
ram:0003febc  addi 0x1,r29,r16
ram:0003fec0  mov r16,r7
ram:0003fec2  movea 0xa7,r0,r6
ram:0003fec6  mov 0x1,r8
ram:0003fec8  jarl 0x0006a85e,lp
ram:0003fecc  mov r10,r11
ram:0003fece  cmp r0,r11
ram:0003fed0  be 0x0003fefe
ram:0003fed2  addi 0x2,r29,r15
ram:0003fed6  mov r15,r7
ram:0003fed8  movea 0xa8,r0,r6
ram:0003fedc  mov 0x1,r8
ram:0003fede  jarl 0x0006a85e,lp
ram:0003fee2  mov r10,r11
ram:0003fee4  cmp r0,r11
ram:0003fee6  be 0x0003fefe
ram:0003fee8  addi 0x3,r29,r14
ram:0003feec  mov r14,r7
ram:0003feee  movea 0xa9,r0,r6
ram:0003fef2  mov 0x1,r8
ram:0003fef4  jarl 0x0006a85e,lp
ram:0003fef8  mov r10,r11
ram:0003fefa  cmp r0,r11
ram:0003fefc  bne 0x0003ff5c
ram:0003fefe  LAB_ram_0003fefe: movea 0x22,r0,r28
ram:0003ff02  br 0x0003ff5c
ram:0003ff04  LAB_ram_0003ff04: mov r29,r7
ram:0003ff06  movea 0xa6,r0,r6
ram:0003ff0a  mov 0x1,r8
ram:0003ff0c  jarl 0x0006aab0,lp
ram:0003ff10  mov r10,r11
ram:0003ff12  cmp r0,r11
ram:0003ff14  be 0x0003ff58
ram:0003ff16  addi 0x1,r29,r13
ram:0003ff1a  mov r13,r7
ram:0003ff1c  movea 0xa7,r0,r6
ram:0003ff20  mov 0x1,r8
ram:0003ff22  jarl 0x0006aab0,lp
ram:0003ff26  mov r10,r11
ram:0003ff28  cmp r0,r11
ram:0003ff2a  be 0x0003ff58
ram:0003ff2c  addi 0x2,r29,r12
ram:0003ff30  mov r12,r7
ram:0003ff32  movea 0xa8,r0,r6
ram:0003ff36  mov 0x1,r8
ram:0003ff38  jarl 0x0006aab0,lp
ram:0003ff3c  mov r10,r11
ram:0003ff3e  cmp r0,r11
ram:0003ff40  be 0x0003ff58
ram:0003ff42  addi 0x3,r29,r11
ram:0003ff46  mov r11,r7
ram:0003ff48  movea 0xa9,r0,r6
ram:0003ff4c  mov 0x1,r8
ram:0003ff4e  jarl 0x0006aab0,lp
ram:0003ff52  mov r10,r11
ram:0003ff54  cmp r0,r11
ram:0003ff56  bne 0x0003ff5c
ram:0003ff58  LAB_ram_0003ff58: movea 0x22,r0,r28
ram:0003ff5c  LAB_ram_0003ff5c: mov r28,r10
ram:0003ff5e  mov r10,r11
ram:0003ff60  zxb r11
ram:0003ff62  mov r11,r10
ram:0003ff64  ld.w 0x8[sp],lp
ram:0003ff68  ld.w 0x0[sp],r29
ram:0003ff6c  ld.w 0x4[sp],r28
ram:0003ff70  add 0xc,sp
ram:0003ff72  jmp [lp]
*/
