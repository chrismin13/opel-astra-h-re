// FUN_ram_00040934 @ ram:00040934  (112 bytes)

undefined4 FUN_ram_00040934(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
    iVar1 = FUN_ram_0001d290();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = FUN_ram_0006a85e(0x112,param_2,2);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040934  add -0xc,sp
ram:00040936  st.w lp,0x8[sp]
ram:0004093a  st.w r28,0x4[sp]
ram:0004093e  st.w r29,0x0[sp]
ram:00040942  mov r7,r28
ram:00040944  zxb r9
ram:00040946  mov 0x0,r29
ram:00040948  mov r9,r17
ram:0004094a  cmp r0,r17
ram:0004094c  be 0x00040976
ram:0004094e  jarl 0x0001d290,lp
ram:00040952  mov r10,r11
ram:00040954  cmp r0,r11
ram:00040956  be 0x00040970
ram:00040958  mov r28,r7
ram:0004095a  movea 0x112,r0,r6
ram:0004095e  mov 0x2,r8
ram:00040960  jarl 0x0006a85e,lp
ram:00040964  mov r10,r11
ram:00040966  cmp r0,r11
ram:00040968  bne 0x0004098c
ram:0004096a  movea 0x22,r0,r29
ram:0004096e  br 0x0004098c
ram:00040970  LAB_ram_00040970: movea 0x22,r0,r29
ram:00040974  br 0x0004098c
ram:00040976  LAB_ram_00040976: mov r28,r7
ram:00040978  movea 0x112,r0,r6
ram:0004097c  mov 0x2,r8
ram:0004097e  jarl 0x0006aab0,lp
ram:00040982  mov r10,r11
ram:00040984  cmp r0,r11
ram:00040986  bne 0x0004098c
ram:00040988  movea 0x22,r0,r29
ram:0004098c  LAB_ram_0004098c: mov r29,r16
ram:0004098e  mov r16,r11
ram:00040990  zxb r11
ram:00040992  mov r11,r10
ram:00040994  ld.w 0x8[sp],lp
ram:00040998  ld.w 0x0[sp],r29
ram:0004099c  ld.w 0x4[sp],r28
ram:000409a0  add 0xc,sp
ram:000409a2  jmp [lp]
*/
