// FUN_ram_00040618 @ ram:00040618  (92 bytes)

undefined4 FUN_ram_00040618(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
    iVar1 = FUN_ram_0006a83e(0xc1,param_2,0x11);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040618  add -0x8,sp
ram:0004061a  st.w lp,0x4[sp]
ram:0004061e  st.w r29,0x0[sp]
ram:00040622  mov r7,r10
ram:00040624  zxb r9
ram:00040626  mov 0x0,r29
ram:00040628  mov r9,r17
ram:0004062a  cmp r0,r17
ram:0004062c  be 0x00040648
ram:0004062e  mov r10,r7
ram:00040630  movea 0xc1,r0,r6
ram:00040634  movea 0x11,r0,r8
ram:00040638  jarl 0x0006a83e,lp
ram:0004063c  mov r10,r11
ram:0004063e  cmp r0,r11
ram:00040640  bne 0x00040660
ram:00040642  movea 0x22,r0,r29
ram:00040646  br 0x00040660
ram:00040648  LAB_ram_00040648: mov r10,r7
ram:0004064a  movea 0xc1,r0,r6
ram:0004064e  movea 0x11,r0,r8
ram:00040652  jarl 0x0006aa30,lp
ram:00040656  mov r10,r11
ram:00040658  cmp r0,r11
ram:0004065a  bne 0x00040660
ram:0004065c  movea 0x22,r0,r29
ram:00040660  LAB_ram_00040660: mov r29,r16
ram:00040662  mov r16,r11
ram:00040664  zxb r11
ram:00040666  mov r11,r10
ram:00040668  ld.w 0x4[sp],lp
ram:0004066c  ld.w 0x0[sp],r29
ram:00040670  add 0x8,sp
ram:00040672  jmp [lp]
*/
