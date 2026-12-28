// FUN_ram_000422ce @ ram:000422ce  (150 bytes)

undefined4 FUN_ram_000422ce(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
    iVar1 = FUN_ram_0006a99c(0x8e,2);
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
    iVar1 = FUN_ram_0006a89a(0x8e,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      FUN_ram_0003a3a2(0xeb,0,0);
      uVar2 = 0x78;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000422ce  add -0x8,sp
ram:000422d0  st.w lp,0x4[sp]
ram:000422d4  st.w r29,0x0[sp]
ram:000422d8  zxb r6
ram:000422da  mov r7,r10
ram:000422dc  zxb r9
ram:000422de  mov 0x0,r29
ram:000422e0  mov r9,r17
ram:000422e2  cmp r0,r17
ram:000422e4  be 0x0004233a
ram:000422e6  mov r6,r16
ram:000422e8  cmp r0,r16
ram:000422ea  be 0x00042316
ram:000422ec  mov r10,r7
ram:000422ee  movea 0x8e,r0,r6
ram:000422f2  mov 0x4,r8
ram:000422f4  jarl 0x0006a89a,lp
ram:000422f8  mov r10,r11
ram:000422fa  cmp r0,r11
ram:000422fc  be 0x00042310
ram:000422fe  movea 0xeb,r0,r6
ram:00042302  mov 0x0,r7
ram:00042304  mov 0x0,r8
ram:00042306  jarl 0x0003a3a2,lp
ram:0004230a  movea 0x78,r0,r29
ram:0004230e  br 0x00042350
ram:00042310  LAB_ram_00042310: movea 0x22,r0,r29
ram:00042314  br 0x00042350
ram:00042316  LAB_ram_00042316: movea 0x8e,r0,r6
ram:0004231a  mov 0x2,r7
ram:0004231c  jarl 0x0006a99c,lp
ram:00042320  mov r10,r11
ram:00042322  cmp 0x1,r11
ram:00042324  bne 0x0004232a
ram:00042326  mov 0x0,r29
ram:00042328  br 0x00042350
ram:0004232a  LAB_ram_0004232a: cmp r0,r11
ram:0004232c  bne 0x00042334
ram:0004232e  movea 0x22,r0,r29
ram:00042332  br 0x00042350
ram:00042334  LAB_ram_00042334: movea 0x78,r0,r29
ram:00042338  br 0x00042350
ram:0004233a  LAB_ram_0004233a: mov r10,r7
ram:0004233c  movea 0x8e,r0,r6
ram:00042340  mov 0x4,r8
ram:00042342  jarl 0x0006aab0,lp
ram:00042346  mov r10,r11
ram:00042348  cmp r0,r11
ram:0004234a  bne 0x00042350
ram:0004234c  movea 0x22,r0,r29
ram:00042350  LAB_ram_00042350: mov r29,r15
ram:00042352  mov r15,r11
ram:00042354  zxb r11
ram:00042356  mov r11,r10
ram:00042358  ld.w 0x4[sp],lp
ram:0004235c  ld.w 0x0[sp],r29
ram:00042360  add 0x8,sp
ram:00042362  jmp [lp]
*/
