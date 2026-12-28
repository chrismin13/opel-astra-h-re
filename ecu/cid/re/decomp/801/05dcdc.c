// Tpl_FindPopup @ ram:0005dcdc  (56 bytes)

/* copy of Tpl_FindTypewriter (5f0d0), same code */

char * Tpl_FindPopup(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_00120d15_ram_0011c834 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_0011fb68_ram_0011c7d8[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_0011fb68_ram_0011c7d8 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005dcdc  zxb r7
ram:0005dcde  mov 0x0,r10
ram:0005dce0  br 0x0005dd00
ram:0005dce2  LAB_ram_0005dce2: movhi 0x12,r0,r11
ram:0005dce6  ld.w -0x3828[r11],r11
ram:0005dcea  mulhi 0x24,r10,r17
ram:0005dcee  add r17,r11
ram:0005dcf0  ld.bu 0x0[r11],r14
ram:0005dcf4  cmp r14,r7
ram:0005dcf6  bne 0x0005dcfc
ram:0005dcf8  mov r11,r10
ram:0005dcfa  br 0x0005dd12
ram:0005dcfc  LAB_ram_0005dcfc: add 0x1,r10
ram:0005dcfe  zxb r10
ram:0005dd00  LAB_ram_0005dd00: movhi 0x12,r0,r11
ram:0005dd04  ld.w -0x37cc[r11],r11
ram:0005dd08  ld.bu 0x0[r11],r11
ram:0005dd0c  cmp r11,r10
ram:0005dd0e  bc 0x0005dce2
ram:0005dd10  mov 0x0,r10
ram:0005dd12  LAB_ram_0005dd12: jmp [lp]
*/
