// FUN_ram_0006f536 @ ram:0006f536  (44 bytes)

undefined2 FUN_ram_0006f536(void)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_ram_0006f634();
  uVar2 = DAT_ram_01029ee0;
  if (iVar1 != 0) {
    uVar2 = 0x20;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006f536  add -0x4,sp
ram:0006f538  st.w lp,0x0[sp]
ram:0006f53c  jarl 0x0006f634,lp
ram:0006f540  mov r10,r11
ram:0006f542  cmp r0,r11
ram:0006f544  bne 0x0006f554
ram:0006f546  movhi 0x103,r0,r17
ram:0006f54a  ld.hu -0x6120[r17],r17
ram:0006f54e  mov r17,r11
ram:0006f550  zxh r11
ram:0006f552  br 0x0006f558
ram:0006f554  LAB_ram_0006f554: movea 0x20,r0,r11
ram:0006f558  LAB_ram_0006f558: mov r11,r10
ram:0006f55a  ld.w 0x0[sp],lp
ram:0006f55e  add 0x4,sp
ram:0006f560  jmp [lp]
*/
