// FUN_ram_000426ce @ ram:000426ce  (70 bytes)

undefined4 FUN_ram_000426ce(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:000426ce  add -0x8,sp
ram:000426d0  st.w lp,0x4[sp]
ram:000426d4  st.w r29,0x0[sp]
ram:000426d8  mov r7,r10
ram:000426da  zxb r9
ram:000426dc  mov 0x0,r29
ram:000426de  mov r9,r17
ram:000426e0  cmp r0,r17
ram:000426e2  be 0x000426ea
ram:000426e4  movea 0x31,r0,r11
ram:000426e8  br 0x00042706
ram:000426ea  LAB_ram_000426ea: mov r10,r7
ram:000426ec  movea 0x124,r0,r6
ram:000426f0  mov 0x2,r8
ram:000426f2  jarl 0x0006aa30,lp
ram:000426f6  mov r10,r11
ram:000426f8  cmp r0,r11
ram:000426fa  bne 0x00042700
ram:000426fc  movea 0x22,r0,r29
ram:00042700  LAB_ram_00042700: mov r29,r16
ram:00042702  mov r16,r11
ram:00042704  zxb r11
ram:00042706  LAB_ram_00042706: mov r11,r10
ram:00042708  ld.w 0x4[sp],lp
ram:0004270c  ld.w 0x0[sp],r29
ram:00042710  add 0x8,sp
ram:00042712  jmp [lp]
*/
