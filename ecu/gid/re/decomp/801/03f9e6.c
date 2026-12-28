// FUN_ram_0003f9e6 @ ram:0003f9e6  (184 bytes)

undefined4 FUN_ram_0003f9e6(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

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
    iVar1 = FUN_ram_0006a85e(0x9f,param_2,1);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a85e(0x9e,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = FUN_ram_0006a85e(0xa0,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f9e6  add -0xc,sp
ram:0003f9e8  st.w lp,0x8[sp]
ram:0003f9ec  st.w r28,0x4[sp]
ram:0003f9f0  st.w r29,0x0[sp]
ram:0003f9f4  mov r7,r29
ram:0003f9f6  zxb r9
ram:0003f9f8  mov 0x0,r28
ram:0003f9fa  mov r9,r17
ram:0003f9fc  cmp r0,r17
ram:0003f9fe  be 0x0003fa44
ram:0003fa00  mov r29,r7
ram:0003fa02  movea 0x9f,r0,r6
ram:0003fa06  mov 0x1,r8
ram:0003fa08  jarl 0x0006a85e,lp
ram:0003fa0c  mov r10,r11
ram:0003fa0e  cmp r0,r11
ram:0003fa10  be 0x0003fa3e
ram:0003fa12  addi 0x1,r29,r16
ram:0003fa16  mov r16,r7
ram:0003fa18  movea 0x9e,r0,r6
ram:0003fa1c  mov 0x1,r8
ram:0003fa1e  jarl 0x0006a85e,lp
ram:0003fa22  mov r10,r11
ram:0003fa24  cmp r0,r11
ram:0003fa26  be 0x0003fa3e
ram:0003fa28  addi 0x2,r29,r15
ram:0003fa2c  mov r15,r7
ram:0003fa2e  movea 0xa0,r0,r6
ram:0003fa32  mov 0x1,r8
ram:0003fa34  jarl 0x0006a85e,lp
ram:0003fa38  mov r10,r11
ram:0003fa3a  cmp r0,r11
ram:0003fa3c  bne 0x0003fa86
ram:0003fa3e  LAB_ram_0003fa3e: movea 0x22,r0,r28
ram:0003fa42  br 0x0003fa86
ram:0003fa44  LAB_ram_0003fa44: mov r29,r7
ram:0003fa46  movea 0x9f,r0,r6
ram:0003fa4a  mov 0x1,r8
ram:0003fa4c  jarl 0x0006aab0,lp
ram:0003fa50  mov r10,r11
ram:0003fa52  cmp r0,r11
ram:0003fa54  be 0x0003fa82
ram:0003fa56  addi 0x1,r29,r14
ram:0003fa5a  mov r14,r7
ram:0003fa5c  movea 0x9e,r0,r6
ram:0003fa60  mov 0x1,r8
ram:0003fa62  jarl 0x0006aab0,lp
ram:0003fa66  mov r10,r11
ram:0003fa68  cmp r0,r11
ram:0003fa6a  be 0x0003fa82
ram:0003fa6c  addi 0x2,r29,r13
ram:0003fa70  mov r13,r7
ram:0003fa72  movea 0xa0,r0,r6
ram:0003fa76  mov 0x1,r8
ram:0003fa78  jarl 0x0006aab0,lp
ram:0003fa7c  mov r10,r11
ram:0003fa7e  cmp r0,r11
ram:0003fa80  bne 0x0003fa86
ram:0003fa82  LAB_ram_0003fa82: movea 0x22,r0,r28
ram:0003fa86  LAB_ram_0003fa86: mov r28,r12
ram:0003fa88  mov r12,r11
ram:0003fa8a  zxb r11
ram:0003fa8c  mov r11,r10
ram:0003fa8e  ld.w 0x8[sp],lp
ram:0003fa92  ld.w 0x0[sp],r29
ram:0003fa96  ld.w 0x4[sp],r28
ram:0003fa9a  add 0xc,sp
ram:0003fa9c  jmp [lp]
*/
