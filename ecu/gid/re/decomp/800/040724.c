// FUN_ram_00040724 @ ram:00040724  (112 bytes)

undefined4 FUN_ram_00040724(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x100,param_2,10);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0001d290();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = FUN_ram_0006a83e(0x100,param_2,10);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040724  add -0xc,sp
ram:00040726  st.w lp,0x8[sp]
ram:0004072a  st.w r28,0x4[sp]
ram:0004072e  st.w r29,0x0[sp]
ram:00040732  mov r7,r28
ram:00040734  zxb r9
ram:00040736  mov 0x0,r29
ram:00040738  mov r9,r17
ram:0004073a  cmp r0,r17
ram:0004073c  be 0x00040766
ram:0004073e  jarl 0x0001d290,lp
ram:00040742  mov r10,r11
ram:00040744  cmp r0,r11
ram:00040746  be 0x00040760
ram:00040748  mov r28,r7
ram:0004074a  movea 0x100,r0,r6
ram:0004074e  mov 0xa,r8
ram:00040750  jarl 0x0006a83e,lp
ram:00040754  mov r10,r11
ram:00040756  cmp r0,r11
ram:00040758  bne 0x0004077c
ram:0004075a  movea 0x22,r0,r29
ram:0004075e  br 0x0004077c
ram:00040760  LAB_ram_00040760: movea 0x22,r0,r29
ram:00040764  br 0x0004077c
ram:00040766  LAB_ram_00040766: mov r28,r7
ram:00040768  movea 0x100,r0,r6
ram:0004076c  mov 0xa,r8
ram:0004076e  jarl 0x0006aa30,lp
ram:00040772  mov r10,r11
ram:00040774  cmp r0,r11
ram:00040776  bne 0x0004077c
ram:00040778  movea 0x22,r0,r29
ram:0004077c  LAB_ram_0004077c: mov r29,r16
ram:0004077e  mov r16,r11
ram:00040780  zxb r11
ram:00040782  mov r11,r10
ram:00040784  ld.w 0x8[sp],lp
ram:00040788  ld.w 0x0[sp],r29
ram:0004078c  ld.w 0x4[sp],r28
ram:00040790  add 0xc,sp
ram:00040792  jmp [lp]
*/
