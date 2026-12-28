// FUN_ram_000408ee @ ram:000408ee  (70 bytes)

undefined4 FUN_ram_000408ee(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x124,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000408ee  add -0x8,sp
ram:000408f0  st.w lp,0x4[sp]
ram:000408f4  st.w r29,0x0[sp]
ram:000408f8  mov r7,r10
ram:000408fa  zxb r9
ram:000408fc  mov 0x0,r29
ram:000408fe  mov r9,r17
ram:00040900  cmp r0,r17
ram:00040902  be 0x0004090a
ram:00040904  movea 0x31,r0,r29
ram:00040908  br 0x00040920
ram:0004090a  LAB_ram_0004090a: mov r10,r7
ram:0004090c  movea 0x124,r0,r6
ram:00040910  mov 0x2,r8
ram:00040912  jarl 0x0006aab0,lp
ram:00040916  mov r10,r11
ram:00040918  cmp r0,r11
ram:0004091a  bne 0x00040920
ram:0004091c  movea 0x22,r0,r29
ram:00040920  LAB_ram_00040920: mov r29,r16
ram:00040922  mov r16,r11
ram:00040924  zxb r11
ram:00040926  mov r11,r10
ram:00040928  ld.w 0x4[sp],lp
ram:0004092c  ld.w 0x0[sp],r29
ram:00040930  add 0x8,sp
ram:00040932  jmp [lp]
*/
