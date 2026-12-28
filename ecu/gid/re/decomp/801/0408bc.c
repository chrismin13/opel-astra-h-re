// FUN_ram_000408bc @ ram:000408bc  (50 bytes)

undefined4 FUN_ram_000408bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,DAT_ram_0100027c,4);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000408bc  add -0x4,sp
ram:000408be  st.w lp,0x0[sp]
ram:000408c2  mov r7,r10
ram:000408c4  zxb r9
ram:000408c6  mov r9,r17
ram:000408c8  cmp r0,r17
ram:000408ca  be 0x000408d2
ram:000408cc  movea 0x31,r0,r11
ram:000408d0  br 0x000408e4
ram:000408d2  LAB_ram_000408d2: mov r10,r6
ram:000408d4  movhi 0x100,r0,r7
ram:000408d8  ld.w 0x27c[r7],r7
ram:000408dc  mov 0x4,r8
ram:000408de  jarl 0x000acbce,lp
ram:000408e2  mov 0x0,r11
ram:000408e4  LAB_ram_000408e4: mov r11,r10
ram:000408e6  ld.w 0x0[sp],lp
ram:000408ea  add 0x4,sp
ram:000408ec  jmp [lp]
*/
