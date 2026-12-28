// FUN_ram_000420b8 @ ram:000420b8  (62 bytes)

undefined4 FUN_ram_000420b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = FUN_ram_0004145e(param_2);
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
ram:000420b8  add -0x8,sp
ram:000420ba  st.w lp,0x4[sp]
ram:000420be  st.w r29,0x0[sp]
ram:000420c2  zxb r9
ram:000420c4  mov 0x0,r29
ram:000420c6  mov r9,r17
ram:000420c8  cmp r0,r17
ram:000420ca  be 0x000420d2
ram:000420cc  movea 0x31,r0,r29
ram:000420d0  br 0x000420e2
ram:000420d2  LAB_ram_000420d2: mov r7,r6
ram:000420d4  jarl 0x0004145e,lp
ram:000420d8  mov r10,r11
ram:000420da  cmp r0,r11
ram:000420dc  bne 0x000420e2
ram:000420de  movea 0x22,r0,r29
ram:000420e2  LAB_ram_000420e2: mov r29,r16
ram:000420e4  mov r16,r11
ram:000420e6  zxb r11
ram:000420e8  mov r11,r10
ram:000420ea  ld.w 0x4[sp],lp
ram:000420ee  ld.w 0x0[sp],r29
ram:000420f2  add 0x8,sp
ram:000420f4  jmp [lp]
*/
