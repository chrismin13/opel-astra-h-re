// FUN_ram_000422ba @ ram:000422ba  (62 bytes)

undefined4 FUN_ram_000422ba(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = FUN_ram_000416b2(param_2);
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
ram:000422ba  add -0x8,sp
ram:000422bc  st.w lp,0x4[sp]
ram:000422c0  st.w r29,0x0[sp]
ram:000422c4  zxb r9
ram:000422c6  mov 0x0,r29
ram:000422c8  mov r9,r17
ram:000422ca  cmp r0,r17
ram:000422cc  be 0x000422d4
ram:000422ce  movea 0x31,r0,r29
ram:000422d2  br 0x000422e4
ram:000422d4  LAB_ram_000422d4: mov r7,r6
ram:000422d6  jarl 0x000416b2,lp
ram:000422da  mov r10,r11
ram:000422dc  cmp r0,r11
ram:000422de  bne 0x000422e4
ram:000422e0  movea 0x22,r0,r29
ram:000422e4  LAB_ram_000422e4: mov r29,r16
ram:000422e6  mov r16,r11
ram:000422e8  zxb r11
ram:000422ea  mov r11,r10
ram:000422ec  ld.w 0x4[sp],lp
ram:000422f0  ld.w 0x0[sp],r29
ram:000422f4  add 0x8,sp
ram:000422f6  jmp [lp]
*/
