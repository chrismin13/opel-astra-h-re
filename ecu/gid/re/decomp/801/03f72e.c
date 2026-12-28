// FUN_ram_0003f72e @ ram:0003f72e  (148 bytes)

undefined4 FUN_ram_0003f72e(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x144,param_2,0x1a);
    if ((iVar1 == 0) || (iVar1 = eeprom_read(0x15e,param_2 + 0x1a,0x25), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0x144,param_2,0x1a);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0006a85e(0x15e,param_2 + 0x1a,0x25), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f72e  add -0xc,sp
ram:0003f730  st.w lp,0x8[sp]
ram:0003f734  st.w r28,0x4[sp]
ram:0003f738  st.w r29,0x0[sp]
ram:0003f73c  mov r7,r29
ram:0003f73e  zxb r9
ram:0003f740  mov 0x0,r28
ram:0003f742  mov r9,r17
ram:0003f744  cmp r0,r17
ram:0003f746  be 0x0003f77a
ram:0003f748  mov r29,r7
ram:0003f74a  movea 0x144,r0,r6
ram:0003f74e  movea 0x1a,r0,r8
ram:0003f752  jarl 0x0006a85e,lp
ram:0003f756  mov r10,r11
ram:0003f758  cmp r0,r11
ram:0003f75a  be 0x0003f774
ram:0003f75c  addi 0x1a,r29,r16
ram:0003f760  mov r16,r7
ram:0003f762  movea 0x15e,r0,r6
ram:0003f766  movea 0x25,r0,r8
ram:0003f76a  jarl 0x0006a85e,lp
ram:0003f76e  mov r10,r11
ram:0003f770  cmp r0,r11
ram:0003f772  bne 0x0003f7aa
ram:0003f774  LAB_ram_0003f774: movea 0x22,r0,r28
ram:0003f778  br 0x0003f7aa
ram:0003f77a  LAB_ram_0003f77a: mov r29,r7
ram:0003f77c  movea 0x144,r0,r6
ram:0003f780  movea 0x1a,r0,r8
ram:0003f784  jarl 0x0006aab0,lp
ram:0003f788  mov r10,r11
ram:0003f78a  cmp r0,r11
ram:0003f78c  be 0x0003f7a6
ram:0003f78e  addi 0x1a,r29,r15
ram:0003f792  mov r15,r7
ram:0003f794  movea 0x15e,r0,r6
ram:0003f798  movea 0x25,r0,r8
ram:0003f79c  jarl 0x0006aab0,lp
ram:0003f7a0  mov r10,r11
ram:0003f7a2  cmp r0,r11
ram:0003f7a4  bne 0x0003f7aa
ram:0003f7a6  LAB_ram_0003f7a6: movea 0x22,r0,r28
ram:0003f7aa  LAB_ram_0003f7aa: mov r28,r14
ram:0003f7ac  mov r14,r11
ram:0003f7ae  zxb r11
ram:0003f7b0  mov r11,r10
ram:0003f7b2  ld.w 0x8[sp],lp
ram:0003f7b6  ld.w 0x0[sp],r29
ram:0003f7ba  ld.w 0x4[sp],r28
ram:0003f7be  add 0xc,sp
ram:0003f7c0  jmp [lp]
*/
