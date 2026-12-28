// FUN_ram_00040244 @ ram:00040244  (88 bytes)

undefined4 FUN_ram_00040244(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xd4,param_2,1);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a83e(0xd4,param_2,1);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040244  add -0x8,sp
ram:00040246  st.w lp,0x4[sp]
ram:0004024a  st.w r29,0x0[sp]
ram:0004024e  mov r7,r10
ram:00040250  zxb r9
ram:00040252  mov 0x0,r29
ram:00040254  mov r9,r17
ram:00040256  cmp r0,r17
ram:00040258  be 0x00040272
ram:0004025a  mov r10,r7
ram:0004025c  movea 0xd4,r0,r6
ram:00040260  mov 0x1,r8
ram:00040262  jarl 0x0006a83e,lp
ram:00040266  mov r10,r11
ram:00040268  cmp r0,r11
ram:0004026a  bne 0x00040288
ram:0004026c  movea 0x22,r0,r29
ram:00040270  br 0x00040288
ram:00040272  LAB_ram_00040272: mov r10,r7
ram:00040274  movea 0xd4,r0,r6
ram:00040278  mov 0x1,r8
ram:0004027a  jarl 0x0006aa30,lp
ram:0004027e  mov r10,r11
ram:00040280  cmp r0,r11
ram:00040282  bne 0x00040288
ram:00040284  movea 0x22,r0,r29
ram:00040288  LAB_ram_00040288: mov r29,r16
ram:0004028a  mov r16,r11
ram:0004028c  zxb r11
ram:0004028e  mov r11,r10
ram:00040290  ld.w 0x4[sp],lp
ram:00040294  ld.w 0x0[sp],r29
ram:00040298  add 0x8,sp
ram:0004029a  jmp [lp]
*/
