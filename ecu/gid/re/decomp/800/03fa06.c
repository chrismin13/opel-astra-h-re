// FUN_ram_0003fa06 @ ram:0003fa06  (180 bytes)

undefined4 FUN_ram_0003fa06(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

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
    iVar1 = FUN_ram_0006a83e(0x100,param_2,0x28);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a83e(0,param_2 + 0x28,3), iVar1 == 0)) ||
       (iVar1 = FUN_ram_0006a83e(3,param_2 + 0x2b,2), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fa06  add -0xc,sp
ram:0003fa08  st.w lp,0x8[sp]
ram:0003fa0c  st.w r28,0x4[sp]
ram:0003fa10  st.w r29,0x0[sp]
ram:0003fa14  mov r7,r29
ram:0003fa16  zxb r9
ram:0003fa18  mov 0x0,r28
ram:0003fa1a  mov r9,r17
ram:0003fa1c  cmp r0,r17
ram:0003fa1e  be 0x0003fa62
ram:0003fa20  mov r29,r7
ram:0003fa22  movea 0x100,r0,r6
ram:0003fa26  movea 0x28,r0,r8
ram:0003fa2a  jarl 0x0006a83e,lp
ram:0003fa2e  mov r10,r11
ram:0003fa30  cmp r0,r11
ram:0003fa32  be 0x0003fa5c
ram:0003fa34  addi 0x28,r29,r16
ram:0003fa38  mov r16,r7
ram:0003fa3a  mov 0x0,r6
ram:0003fa3c  mov 0x3,r8
ram:0003fa3e  jarl 0x0006a83e,lp
ram:0003fa42  mov r10,r11
ram:0003fa44  cmp r0,r11
ram:0003fa46  be 0x0003fa5c
ram:0003fa48  addi 0x2b,r29,r15
ram:0003fa4c  mov r15,r7
ram:0003fa4e  mov 0x3,r6
ram:0003fa50  mov 0x2,r8
ram:0003fa52  jarl 0x0006a83e,lp
ram:0003fa56  mov r10,r11
ram:0003fa58  cmp r0,r11
ram:0003fa5a  bne 0x0003faa2
ram:0003fa5c  LAB_ram_0003fa5c: movea 0x22,r0,r28
ram:0003fa60  br 0x0003faa2
ram:0003fa62  LAB_ram_0003fa62: mov r29,r7
ram:0003fa64  movea 0x100,r0,r6
ram:0003fa68  movea 0x28,r0,r8
ram:0003fa6c  jarl 0x0006aa30,lp
ram:0003fa70  mov r10,r11
ram:0003fa72  cmp r0,r11
ram:0003fa74  be 0x0003fa9e
ram:0003fa76  addi 0x28,r29,r14
ram:0003fa7a  mov r14,r7
ram:0003fa7c  mov 0x0,r6
ram:0003fa7e  mov 0x3,r8
ram:0003fa80  jarl 0x0006aa30,lp
ram:0003fa84  mov r10,r11
ram:0003fa86  cmp r0,r11
ram:0003fa88  be 0x0003fa9e
ram:0003fa8a  addi 0x2b,r29,r13
ram:0003fa8e  mov r13,r7
ram:0003fa90  mov 0x3,r6
ram:0003fa92  mov 0x2,r8
ram:0003fa94  jarl 0x0006aa30,lp
ram:0003fa98  mov r10,r11
ram:0003fa9a  cmp r0,r11
ram:0003fa9c  bne 0x0003faa2
ram:0003fa9e  LAB_ram_0003fa9e: movea 0x22,r0,r28
ram:0003faa2  LAB_ram_0003faa2: mov r28,r12
ram:0003faa4  mov r12,r11
ram:0003faa6  zxb r11
ram:0003faa8  mov r11,r10
ram:0003faaa  ld.w 0x8[sp],lp
ram:0003faae  ld.w 0x0[sp],r29
ram:0003fab2  ld.w 0x4[sp],r28
ram:0003fab6  add 0xc,sp
ram:0003fab8  jmp [lp]
*/
