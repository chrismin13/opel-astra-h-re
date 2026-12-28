// FUN_ram_00040024 @ ram:00040024  (88 bytes)

undefined4 FUN_ram_00040024(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xa1,param_2,5);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a83e(0xa1,param_2,5);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040024  add -0x8,sp
ram:00040026  st.w lp,0x4[sp]
ram:0004002a  st.w r29,0x0[sp]
ram:0004002e  mov r7,r10
ram:00040030  zxb r9
ram:00040032  mov 0x0,r29
ram:00040034  mov r9,r17
ram:00040036  cmp r0,r17
ram:00040038  be 0x00040052
ram:0004003a  mov r10,r7
ram:0004003c  movea 0xa1,r0,r6
ram:00040040  mov 0x5,r8
ram:00040042  jarl 0x0006a83e,lp
ram:00040046  mov r10,r11
ram:00040048  cmp r0,r11
ram:0004004a  bne 0x00040068
ram:0004004c  movea 0x22,r0,r29
ram:00040050  br 0x00040068
ram:00040052  LAB_ram_00040052: mov r10,r7
ram:00040054  movea 0xa1,r0,r6
ram:00040058  mov 0x5,r8
ram:0004005a  jarl 0x0006aa30,lp
ram:0004005e  mov r10,r11
ram:00040060  cmp r0,r11
ram:00040062  bne 0x00040068
ram:00040064  movea 0x22,r0,r29
ram:00040068  LAB_ram_00040068: mov r29,r16
ram:0004006a  mov r16,r11
ram:0004006c  zxb r11
ram:0004006e  mov r11,r10
ram:00040070  ld.w 0x4[sp],lp
ram:00040074  ld.w 0x0[sp],r29
ram:00040078  add 0x8,sp
ram:0004007a  jmp [lp]
*/
