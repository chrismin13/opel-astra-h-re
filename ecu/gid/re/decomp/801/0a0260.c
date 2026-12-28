// FUN_ram_000a0260 @ ram:000a0260  (114 bytes)

undefined4 FUN_ram_000a0260(undefined4 param_1,char param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == '\x01') {
    if (param_3 == '\0') {
      iVar1 = eeprom_read(0x85,param_1,1);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      iVar1 = FUN_ram_0006a756(0x85,param_1,1);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
      else {
        uVar2 = FUN_ram_0009f62e();
        FUN_ram_0009fdb0(uVar2);
        uVar2 = FUN_ram_0009f62e();
        FUN_ram_000a01b0(uVar2);
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a0260  add -0x4,sp
ram:000a0262  st.w lp,0x0[sp]
ram:000a0266  mov r6,r10
ram:000a0268  zxb r7
ram:000a026a  zxb r8
ram:000a026c  mov r7,r17
ram:000a026e  cmp 0x1,r17
ram:000a0270  bne 0x000a02c4
ram:000a0272  mov r8,r16
ram:000a0274  cmp r0,r16
ram:000a0276  be 0x000a02a8
ram:000a0278  mov r10,r7
ram:000a027a  movea 0x85,r0,r6
ram:000a027e  mov 0x1,r8
ram:000a0280  jarl 0x0006a756,lp
ram:000a0284  mov r10,r11
ram:000a0286  cmp r0,r11
ram:000a0288  be 0x000a02a2
ram:000a028a  jarl 0x0009f62e,lp
ram:000a028e  mov r10,r6
ram:000a0290  jarl 0x0009fdb0,lp
ram:000a0294  jarl 0x0009f62e,lp
ram:000a0298  mov r10,r6
ram:000a029a  jarl 0x000a01b0,lp
ram:000a029e  mov 0x0,r11
ram:000a02a0  br 0x000a02c8
ram:000a02a2  LAB_ram_000a02a2: movea 0x22,r0,r11
ram:000a02a6  br 0x000a02c8
ram:000a02a8  LAB_ram_000a02a8: mov r10,r7
ram:000a02aa  movea 0x85,r0,r6
ram:000a02ae  mov 0x1,r8
ram:000a02b0  jarl 0x0006aab0,lp
ram:000a02b4  mov r10,r11
ram:000a02b6  cmp r0,r11
ram:000a02b8  bne 0x000a02c0
ram:000a02ba  movea 0x22,r0,r11
ram:000a02be  br 0x000a02c8
ram:000a02c0  LAB_ram_000a02c0: mov 0x0,r11
ram:000a02c2  br 0x000a02c8
ram:000a02c4  LAB_ram_000a02c4: movea 0x12,r0,r11
ram:000a02c8  LAB_ram_000a02c8: mov r11,r10
ram:000a02ca  ld.w 0x0[sp],lp
ram:000a02ce  add 0x4,sp
ram:000a02d0  jmp [lp]
*/
