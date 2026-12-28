// FUN_ram_0004084c @ ram:0004084c  (112 bytes)

undefined4 FUN_ram_0004084c(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x10e,param_2,4);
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
      iVar1 = FUN_ram_0006a85e(0x10e,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004084c  add -0xc,sp
ram:0004084e  st.w lp,0x8[sp]
ram:00040852  st.w r28,0x4[sp]
ram:00040856  st.w r29,0x0[sp]
ram:0004085a  mov r7,r28
ram:0004085c  zxb r9
ram:0004085e  mov 0x0,r29
ram:00040860  mov r9,r17
ram:00040862  cmp r0,r17
ram:00040864  be 0x0004088e
ram:00040866  jarl 0x0001d290,lp
ram:0004086a  mov r10,r11
ram:0004086c  cmp r0,r11
ram:0004086e  be 0x00040888
ram:00040870  mov r28,r7
ram:00040872  movea 0x10e,r0,r6
ram:00040876  mov 0x4,r8
ram:00040878  jarl 0x0006a85e,lp
ram:0004087c  mov r10,r11
ram:0004087e  cmp r0,r11
ram:00040880  bne 0x000408a4
ram:00040882  movea 0x22,r0,r29
ram:00040886  br 0x000408a4
ram:00040888  LAB_ram_00040888: movea 0x22,r0,r29
ram:0004088c  br 0x000408a4
ram:0004088e  LAB_ram_0004088e: mov r28,r7
ram:00040890  movea 0x10e,r0,r6
ram:00040894  mov 0x4,r8
ram:00040896  jarl 0x0006aab0,lp
ram:0004089a  mov r10,r11
ram:0004089c  cmp r0,r11
ram:0004089e  bne 0x000408a4
ram:000408a0  movea 0x22,r0,r29
ram:000408a4  LAB_ram_000408a4: mov r29,r16
ram:000408a6  mov r16,r11
ram:000408a8  zxb r11
ram:000408aa  mov r11,r10
ram:000408ac  ld.w 0x8[sp],lp
ram:000408b0  ld.w 0x0[sp],r29
ram:000408b4  ld.w 0x4[sp],r28
ram:000408b8  add 0xc,sp
ram:000408ba  jmp [lp]
*/
