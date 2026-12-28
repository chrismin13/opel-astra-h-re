// FUN_ram_000403d4 @ ram:000403d4  (92 bytes)

undefined4 FUN_ram_000403d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xc1,param_2,0x11);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0xc1,param_2,0x11);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000403d4  add -0x8,sp
ram:000403d6  st.w lp,0x4[sp]
ram:000403da  st.w r29,0x0[sp]
ram:000403de  mov r7,r10
ram:000403e0  zxb r9
ram:000403e2  mov 0x0,r29
ram:000403e4  mov r9,r17
ram:000403e6  cmp r0,r17
ram:000403e8  be 0x00040404
ram:000403ea  mov r10,r7
ram:000403ec  movea 0xc1,r0,r6
ram:000403f0  movea 0x11,r0,r8
ram:000403f4  jarl 0x0006a85e,lp
ram:000403f8  mov r10,r11
ram:000403fa  cmp r0,r11
ram:000403fc  bne 0x0004041c
ram:000403fe  movea 0x22,r0,r29
ram:00040402  br 0x0004041c
ram:00040404  LAB_ram_00040404: mov r10,r7
ram:00040406  movea 0xc1,r0,r6
ram:0004040a  movea 0x11,r0,r8
ram:0004040e  jarl 0x0006aab0,lp
ram:00040412  mov r10,r11
ram:00040414  cmp r0,r11
ram:00040416  bne 0x0004041c
ram:00040418  movea 0x22,r0,r29
ram:0004041c  LAB_ram_0004041c: mov r29,r16
ram:0004041e  mov r16,r11
ram:00040420  zxb r11
ram:00040422  mov r11,r10
ram:00040424  ld.w 0x4[sp],lp
ram:00040428  ld.w 0x0[sp],r29
ram:0004042c  add 0x8,sp
ram:0004042e  jmp [lp]
*/
