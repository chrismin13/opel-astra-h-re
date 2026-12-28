// FUN_ram_00040902 @ ram:00040902  (150 bytes)

undefined4 FUN_ram_00040902(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x8e,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else if (param_1 == '\0') {
    iVar1 = FUN_ram_0006a91c(0x8e,2);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      uVar2 = 0x78;
    }
  }
  else {
    iVar1 = FUN_ram_0006a87a(0x8e,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      FUN_ram_0003a638(0xeb,0,0);
      uVar2 = 0x78;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040902  add -0x8,sp
ram:00040904  st.w lp,0x4[sp]
ram:00040908  st.w r29,0x0[sp]
ram:0004090c  zxb r6
ram:0004090e  mov r7,r10
ram:00040910  zxb r9
ram:00040912  mov 0x0,r29
ram:00040914  mov r9,r17
ram:00040916  cmp r0,r17
ram:00040918  be 0x0004096e
ram:0004091a  mov r6,r16
ram:0004091c  cmp r0,r16
ram:0004091e  be 0x0004094a
ram:00040920  mov r10,r7
ram:00040922  movea 0x8e,r0,r6
ram:00040926  mov 0x4,r8
ram:00040928  jarl 0x0006a87a,lp
ram:0004092c  mov r10,r11
ram:0004092e  cmp r0,r11
ram:00040930  be 0x00040944
ram:00040932  movea 0xeb,r0,r6
ram:00040936  mov 0x0,r7
ram:00040938  mov 0x0,r8
ram:0004093a  jarl 0x0003a638,lp
ram:0004093e  movea 0x78,r0,r29
ram:00040942  br 0x00040984
ram:00040944  LAB_ram_00040944: movea 0x22,r0,r29
ram:00040948  br 0x00040984
ram:0004094a  LAB_ram_0004094a: movea 0x8e,r0,r6
ram:0004094e  mov 0x2,r7
ram:00040950  jarl 0x0006a91c,lp
ram:00040954  mov r10,r11
ram:00040956  cmp 0x1,r11
ram:00040958  bne 0x0004095e
ram:0004095a  mov 0x0,r29
ram:0004095c  br 0x00040984
ram:0004095e  LAB_ram_0004095e: cmp r0,r11
ram:00040960  bne 0x00040968
ram:00040962  movea 0x22,r0,r29
ram:00040966  br 0x00040984
ram:00040968  LAB_ram_00040968: movea 0x78,r0,r29
ram:0004096c  br 0x00040984
ram:0004096e  LAB_ram_0004096e: mov r10,r7
ram:00040970  movea 0x8e,r0,r6
ram:00040974  mov 0x4,r8
ram:00040976  jarl 0x0006aa30,lp
ram:0004097a  mov r10,r11
ram:0004097c  cmp r0,r11
ram:0004097e  bne 0x00040984
ram:00040980  movea 0x22,r0,r29
ram:00040984  LAB_ram_00040984: mov r29,r15
ram:00040986  mov r15,r11
ram:00040988  zxb r11
ram:0004098a  mov r11,r10
ram:0004098c  ld.w 0x4[sp],lp
ram:00040990  ld.w 0x0[sp],r29
ram:00040994  add 0x8,sp
ram:00040996  jmp [lp]
*/
