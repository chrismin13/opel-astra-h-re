// FUN_ram_0003fc2a @ ram:0003fc2a  (184 bytes)

undefined4 FUN_ram_0003fc2a(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x9f,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0x9e,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0xa0,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a83e(0x9f,param_2,1);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a83e(0x9e,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = FUN_ram_0006a83e(0xa0,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fc2a  add -0xc,sp
ram:0003fc2c  st.w lp,0x8[sp]
ram:0003fc30  st.w r28,0x4[sp]
ram:0003fc34  st.w r29,0x0[sp]
ram:0003fc38  mov r7,r29
ram:0003fc3a  zxb r9
ram:0003fc3c  mov 0x0,r28
ram:0003fc3e  mov r9,r17
ram:0003fc40  cmp r0,r17
ram:0003fc42  be 0x0003fc88
ram:0003fc44  mov r29,r7
ram:0003fc46  movea 0x9f,r0,r6
ram:0003fc4a  mov 0x1,r8
ram:0003fc4c  jarl 0x0006a83e,lp
ram:0003fc50  mov r10,r11
ram:0003fc52  cmp r0,r11
ram:0003fc54  be 0x0003fc82
ram:0003fc56  addi 0x1,r29,r16
ram:0003fc5a  mov r16,r7
ram:0003fc5c  movea 0x9e,r0,r6
ram:0003fc60  mov 0x1,r8
ram:0003fc62  jarl 0x0006a83e,lp
ram:0003fc66  mov r10,r11
ram:0003fc68  cmp r0,r11
ram:0003fc6a  be 0x0003fc82
ram:0003fc6c  addi 0x2,r29,r15
ram:0003fc70  mov r15,r7
ram:0003fc72  movea 0xa0,r0,r6
ram:0003fc76  mov 0x1,r8
ram:0003fc78  jarl 0x0006a83e,lp
ram:0003fc7c  mov r10,r11
ram:0003fc7e  cmp r0,r11
ram:0003fc80  bne 0x0003fcca
ram:0003fc82  LAB_ram_0003fc82: movea 0x22,r0,r28
ram:0003fc86  br 0x0003fcca
ram:0003fc88  LAB_ram_0003fc88: mov r29,r7
ram:0003fc8a  movea 0x9f,r0,r6
ram:0003fc8e  mov 0x1,r8
ram:0003fc90  jarl 0x0006aa30,lp
ram:0003fc94  mov r10,r11
ram:0003fc96  cmp r0,r11
ram:0003fc98  be 0x0003fcc6
ram:0003fc9a  addi 0x1,r29,r14
ram:0003fc9e  mov r14,r7
ram:0003fca0  movea 0x9e,r0,r6
ram:0003fca4  mov 0x1,r8
ram:0003fca6  jarl 0x0006aa30,lp
ram:0003fcaa  mov r10,r11
ram:0003fcac  cmp r0,r11
ram:0003fcae  be 0x0003fcc6
ram:0003fcb0  addi 0x2,r29,r13
ram:0003fcb4  mov r13,r7
ram:0003fcb6  movea 0xa0,r0,r6
ram:0003fcba  mov 0x1,r8
ram:0003fcbc  jarl 0x0006aa30,lp
ram:0003fcc0  mov r10,r11
ram:0003fcc2  cmp r0,r11
ram:0003fcc4  bne 0x0003fcca
ram:0003fcc6  LAB_ram_0003fcc6: movea 0x22,r0,r28
ram:0003fcca  LAB_ram_0003fcca: mov r28,r12
ram:0003fccc  mov r12,r11
ram:0003fcce  zxb r11
ram:0003fcd0  mov r11,r10
ram:0003fcd2  ld.w 0x8[sp],lp
ram:0003fcd6  ld.w 0x0[sp],r29
ram:0003fcda  ld.w 0x4[sp],r28
ram:0003fcde  add 0xc,sp
ram:0003fce0  jmp [lp]
*/
