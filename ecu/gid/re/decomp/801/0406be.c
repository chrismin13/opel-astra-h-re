// FUN_ram_000406be @ ram:000406be  (150 bytes)

undefined4 FUN_ram_000406be(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:000406be  add -0x8,sp
ram:000406c0  st.w lp,0x4[sp]
ram:000406c4  st.w r29,0x0[sp]
ram:000406c8  zxb r6
ram:000406ca  mov r7,r10
ram:000406cc  zxb r9
ram:000406ce  mov 0x0,r29
ram:000406d0  mov r9,r17
ram:000406d2  cmp r0,r17
ram:000406d4  be 0x0004072a
ram:000406d6  mov r6,r16
ram:000406d8  cmp r0,r16
ram:000406da  be 0x00040706
ram:000406dc  mov r10,r7
ram:000406de  movea 0x8e,r0,r6
ram:000406e2  mov 0x4,r8
ram:000406e4  jarl 0x0006a89a,lp
ram:000406e8  mov r10,r11
ram:000406ea  cmp r0,r11
ram:000406ec  be 0x00040700
ram:000406ee  movea 0xeb,r0,r6
ram:000406f2  mov 0x0,r7
ram:000406f4  mov 0x0,r8
ram:000406f6  jarl 0x0003a3a2,lp
ram:000406fa  movea 0x78,r0,r29
ram:000406fe  br 0x00040740
ram:00040700  LAB_ram_00040700: movea 0x22,r0,r29
ram:00040704  br 0x00040740
ram:00040706  LAB_ram_00040706: movea 0x8e,r0,r6
ram:0004070a  mov 0x2,r7
ram:0004070c  jarl 0x0006a99c,lp
ram:00040710  mov r10,r11
ram:00040712  cmp 0x1,r11
ram:00040714  bne 0x0004071a
ram:00040716  mov 0x0,r29
ram:00040718  br 0x00040740
ram:0004071a  LAB_ram_0004071a: cmp r0,r11
ram:0004071c  bne 0x00040724
ram:0004071e  movea 0x22,r0,r29
ram:00040722  br 0x00040740
ram:00040724  LAB_ram_00040724: movea 0x78,r0,r29
ram:00040728  br 0x00040740
ram:0004072a  LAB_ram_0004072a: mov r10,r7
ram:0004072c  movea 0x8e,r0,r6
ram:00040730  mov 0x4,r8
ram:00040732  jarl 0x0006aab0,lp
ram:00040736  mov r10,r11
ram:00040738  cmp r0,r11
ram:0004073a  bne 0x00040740
ram:0004073c  movea 0x22,r0,r29
ram:00040740  LAB_ram_00040740: mov r29,r15
ram:00040742  mov r15,r11
ram:00040744  zxb r11
ram:00040746  mov r11,r10
ram:00040748  ld.w 0x4[sp],lp
ram:0004074c  ld.w 0x0[sp],r29
ram:00040750  add 0x8,sp
ram:00040752  jmp [lp]
*/
