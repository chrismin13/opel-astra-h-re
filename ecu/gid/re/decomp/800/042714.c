// FUN_ram_00042714 @ ram:00042714  (112 bytes)

undefined4 FUN_ram_00042714(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x112,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0001f9de();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = FUN_ram_0006a83e(0x112,param_2,2);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00042714  add -0xc,sp
ram:00042716  st.w lp,0x8[sp]
ram:0004271a  st.w r28,0x4[sp]
ram:0004271e  st.w r29,0x0[sp]
ram:00042722  mov r7,r28
ram:00042724  zxb r9
ram:00042726  mov 0x0,r29
ram:00042728  mov r9,r17
ram:0004272a  cmp r0,r17
ram:0004272c  be 0x00042756
ram:0004272e  jarl 0x0001f9de,lp
ram:00042732  mov r10,r11
ram:00042734  cmp r0,r11
ram:00042736  be 0x00042750
ram:00042738  mov r28,r7
ram:0004273a  movea 0x112,r0,r6
ram:0004273e  mov 0x2,r8
ram:00042740  jarl 0x0006a83e,lp
ram:00042744  mov r10,r11
ram:00042746  cmp r0,r11
ram:00042748  bne 0x0004276c
ram:0004274a  movea 0x22,r0,r29
ram:0004274e  br 0x0004276c
ram:00042750  LAB_ram_00042750: movea 0x22,r0,r29
ram:00042754  br 0x0004276c
ram:00042756  LAB_ram_00042756: mov r28,r7
ram:00042758  movea 0x112,r0,r6
ram:0004275c  mov 0x2,r8
ram:0004275e  jarl 0x0006aa30,lp
ram:00042762  mov r10,r11
ram:00042764  cmp r0,r11
ram:00042766  bne 0x0004276c
ram:00042768  movea 0x22,r0,r29
ram:0004276c  LAB_ram_0004276c: mov r29,r16
ram:0004276e  mov r16,r11
ram:00042770  zxb r11
ram:00042772  mov r11,r10
ram:00042774  ld.w 0x8[sp],lp
ram:00042778  ld.w 0x0[sp],r29
ram:0004277c  ld.w 0x4[sp],r28
ram:00042780  add 0xc,sp
ram:00042782  jmp [lp]
*/
