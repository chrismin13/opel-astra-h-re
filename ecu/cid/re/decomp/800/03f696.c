// did_4C @ ram:0003f696  (228 bytes)

/* DID 4C: feature bits EEPROM 0xA6-0xA9 */

undefined4 did_4C(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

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
    iVar1 = eeprom_write_check(0xa6,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0xa7,param_2 + 1,1), iVar1 == 0)) ||
       ((iVar1 = eeprom_write_check(0xa8,param_2 + 2,1), iVar1 == 0 ||
        (iVar1 = eeprom_write_check(0xa9,param_2 + 3,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f696  add -0xc,sp
ram:0003f698  st.w lp,0x8[sp]
ram:0003f69c  st.w r28,0x4[sp]
ram:0003f6a0  st.w r29,0x0[sp]
ram:0003f6a4  mov r7,r29
ram:0003f6a6  zxb r9
ram:0003f6a8  mov 0x0,r28
ram:0003f6aa  mov r9,r17
ram:0003f6ac  cmp r0,r17
ram:0003f6ae  be 0x0003f70a
ram:0003f6b0  mov r29,r7
ram:0003f6b2  movea 0xa6,r0,r6
ram:0003f6b6  mov 0x1,r8
ram:0003f6b8  jarl 0x00069156,lp
ram:0003f6bc  mov r10,r11
ram:0003f6be  cmp r0,r11
ram:0003f6c0  be 0x0003f704
ram:0003f6c2  addi 0x1,r29,r16
ram:0003f6c6  mov r16,r7
ram:0003f6c8  movea 0xa7,r0,r6
ram:0003f6cc  mov 0x1,r8
ram:0003f6ce  jarl 0x00069156,lp
ram:0003f6d2  mov r10,r11
ram:0003f6d4  cmp r0,r11
ram:0003f6d6  be 0x0003f704
ram:0003f6d8  addi 0x2,r29,r15
ram:0003f6dc  mov r15,r7
ram:0003f6de  movea 0xa8,r0,r6
ram:0003f6e2  mov 0x1,r8
ram:0003f6e4  jarl 0x00069156,lp
ram:0003f6e8  mov r10,r11
ram:0003f6ea  cmp r0,r11
ram:0003f6ec  be 0x0003f704
ram:0003f6ee  addi 0x3,r29,r14
ram:0003f6f2  mov r14,r7
ram:0003f6f4  movea 0xa9,r0,r6
ram:0003f6f8  mov 0x1,r8
ram:0003f6fa  jarl 0x00069156,lp
ram:0003f6fe  mov r10,r11
ram:0003f700  cmp r0,r11
ram:0003f702  bne 0x0003f762
ram:0003f704  LAB_ram_0003f704: movea 0x22,r0,r28
ram:0003f708  br 0x0003f762
ram:0003f70a  LAB_ram_0003f70a: mov r29,r7
ram:0003f70c  movea 0xa6,r0,r6
ram:0003f710  mov 0x1,r8
ram:0003f712  jarl 0x00069348,lp
ram:0003f716  mov r10,r11
ram:0003f718  cmp r0,r11
ram:0003f71a  be 0x0003f75e
ram:0003f71c  addi 0x1,r29,r13
ram:0003f720  mov r13,r7
ram:0003f722  movea 0xa7,r0,r6
ram:0003f726  mov 0x1,r8
ram:0003f728  jarl 0x00069348,lp
ram:0003f72c  mov r10,r11
ram:0003f72e  cmp r0,r11
ram:0003f730  be 0x0003f75e
ram:0003f732  addi 0x2,r29,r12
ram:0003f736  mov r12,r7
ram:0003f738  movea 0xa8,r0,r6
ram:0003f73c  mov 0x1,r8
ram:0003f73e  jarl 0x00069348,lp
ram:0003f742  mov r10,r11
ram:0003f744  cmp r0,r11
ram:0003f746  be 0x0003f75e
ram:0003f748  addi 0x3,r29,r11
ram:0003f74c  mov r11,r7
ram:0003f74e  movea 0xa9,r0,r6
ram:0003f752  mov 0x1,r8
ram:0003f754  jarl 0x00069348,lp
ram:0003f758  mov r10,r11
ram:0003f75a  cmp r0,r11
ram:0003f75c  bne 0x0003f762
ram:0003f75e  LAB_ram_0003f75e: movea 0x22,r0,r28
ram:0003f762  LAB_ram_0003f762: mov r28,r10
ram:0003f764  mov r10,r11
ram:0003f766  zxb r11
ram:0003f768  mov r11,r10
ram:0003f76a  ld.w 0x8[sp],lp
ram:0003f76e  ld.w 0x0[sp],r29
ram:0003f772  ld.w 0x4[sp],r28
ram:0003f776  add 0xc,sp
ram:0003f778  jmp [lp]
*/
