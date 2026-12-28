// Tpl_FindPage @ ram:0005dd14  (56 bytes)

/* copy of Tpl_FindTypewriter (5f0d0), same code */

char * Tpl_FindPage(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_00120d14_ram_0011c830 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_0011f268_ram_0011c7d4[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_0011f268_ram_0011c7d4 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005dd14  zxb r7
ram:0005dd16  mov 0x0,r10
ram:0005dd18  br 0x0005dd38
ram:0005dd1a  LAB_ram_0005dd1a: movhi 0x12,r0,r11
ram:0005dd1e  ld.w -0x382c[r11],r11
ram:0005dd22  mulhi 0x24,r10,r17
ram:0005dd26  add r17,r11
ram:0005dd28  ld.bu 0x0[r11],r14
ram:0005dd2c  cmp r14,r7
ram:0005dd2e  bne 0x0005dd34
ram:0005dd30  mov r11,r10
ram:0005dd32  br 0x0005dd4a
ram:0005dd34  LAB_ram_0005dd34: add 0x1,r10
ram:0005dd36  zxb r10
ram:0005dd38  LAB_ram_0005dd38: movhi 0x12,r0,r11
ram:0005dd3c  ld.w -0x37d0[r11],r11
ram:0005dd40  ld.bu 0x0[r11],r11
ram:0005dd44  cmp r11,r10
ram:0005dd46  bc 0x0005dd1a
ram:0005dd48  mov 0x0,r10
ram:0005dd4a  LAB_ram_0005dd4a: jmp [lp]
*/
