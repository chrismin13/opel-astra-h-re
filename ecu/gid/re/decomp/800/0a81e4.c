// FUN_ram_000a81e4 @ ram:000a81e4  (78 bytes)

undefined1 FUN_ram_000a81e4(void)

{
  int iVar1;
  
  DAT_ram_0100256e = 0;
  iVar1 = FUN_ram_000a862e();
  if (((iVar1 == DAT_ram_03ffa060) && (iVar1 != 0)) && (iVar1 = FUN_ram_0006aaee(), iVar1 != 0)) {
    DAT_ram_0100256e = 1;
  }
  return DAT_ram_0100256e;
}


/* ---- disassembly ----
ram:000a81e4  add -0x4,sp
ram:000a81e6  st.w lp,0x0[sp]
ram:000a81ea  movhi 0x100,r0,r1
ram:000a81ee  st.b r0,0x256e[r1]
ram:000a81f2  jarl 0x000a862e,lp
ram:000a81f6  mov r10,r11
ram:000a81f8  movhi 0x400,r0,r17
ram:000a81fc  ld.w -0x5fa0[r17],r17
ram:000a8200  cmp r17,r11
ram:000a8202  bne 0x000a821c
ram:000a8204  cmp r0,r11
ram:000a8206  be 0x000a821c
ram:000a8208  jarl 0x0006aaee,lp
ram:000a820c  mov r10,r11
ram:000a820e  cmp r0,r11
ram:000a8210  be 0x000a821c
ram:000a8212  mov 0x1,r16
ram:000a8214  movhi 0x100,r0,r1
ram:000a8218  st.b r16,0x256e[r1]
ram:000a821c  LAB_ram_000a821c: movhi 0x100,r0,r15
ram:000a8220  ld.bu 0x256e[r15],r15
ram:000a8224  mov r15,r11
ram:000a8226  zxb r11
ram:000a8228  mov r11,r10
ram:000a822a  ld.w 0x0[sp],lp
ram:000a822e  add 0x4,sp
ram:000a8230  jmp [lp]
*/
