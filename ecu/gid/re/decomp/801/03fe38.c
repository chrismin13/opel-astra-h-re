// FUN_ram_0003fe38 @ ram:0003fe38  (88 bytes)

undefined4 FUN_ram_0003fe38(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xaa,param_2,1);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0xaa,param_2,1);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fe38  add -0x8,sp
ram:0003fe3a  st.w lp,0x4[sp]
ram:0003fe3e  st.w r29,0x0[sp]
ram:0003fe42  mov r7,r10
ram:0003fe44  zxb r9
ram:0003fe46  mov 0x0,r29
ram:0003fe48  mov r9,r17
ram:0003fe4a  cmp r0,r17
ram:0003fe4c  be 0x0003fe66
ram:0003fe4e  mov r10,r7
ram:0003fe50  movea 0xaa,r0,r6
ram:0003fe54  mov 0x1,r8
ram:0003fe56  jarl 0x0006a85e,lp
ram:0003fe5a  mov r10,r11
ram:0003fe5c  cmp r0,r11
ram:0003fe5e  bne 0x0003fe7c
ram:0003fe60  movea 0x22,r0,r29
ram:0003fe64  br 0x0003fe7c
ram:0003fe66  LAB_ram_0003fe66: mov r10,r7
ram:0003fe68  movea 0xaa,r0,r6
ram:0003fe6c  mov 0x1,r8
ram:0003fe6e  jarl 0x0006aab0,lp
ram:0003fe72  mov r10,r11
ram:0003fe74  cmp r0,r11
ram:0003fe76  bne 0x0003fe7c
ram:0003fe78  movea 0x22,r0,r29
ram:0003fe7c  LAB_ram_0003fe7c: mov r29,r16
ram:0003fe7e  mov r16,r11
ram:0003fe80  zxb r11
ram:0003fe82  mov r11,r10
ram:0003fe84  ld.w 0x4[sp],lp
ram:0003fe88  ld.w 0x0[sp],r29
ram:0003fe8c  add 0x8,sp
ram:0003fe8e  jmp [lp]
*/
