// Tpl_FindByNo @ ram:0005dca4  (56 bytes)

/* copy of Tpl_FindTypewriter (5f0d0), same code */

char * Tpl_FindByNo(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_00120d24_ram_0011c878 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_001200c4_ram_0011c7ec[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_001200c4_ram_0011c7ec + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005dca4  zxb r7
ram:0005dca6  mov 0x0,r10
ram:0005dca8  br 0x0005dcc8
ram:0005dcaa  LAB_ram_0005dcaa: movhi 0x12,r0,r11
ram:0005dcae  ld.w -0x3814[r11],r11
ram:0005dcb2  mulhi 0x24,r10,r17
ram:0005dcb6  add r17,r11
ram:0005dcb8  ld.bu 0x0[r11],r14
ram:0005dcbc  cmp r14,r7
ram:0005dcbe  bne 0x0005dcc4
ram:0005dcc0  mov r11,r10
ram:0005dcc2  br 0x0005dcda
ram:0005dcc4  LAB_ram_0005dcc4: add 0x1,r10
ram:0005dcc6  zxb r10
ram:0005dcc8  LAB_ram_0005dcc8: movhi 0x12,r0,r11
ram:0005dccc  ld.w -0x3788[r11],r11
ram:0005dcd0  ld.bu 0x0[r11],r11
ram:0005dcd4  cmp r11,r10
ram:0005dcd6  bc 0x0005dcaa
ram:0005dcd8  mov 0x0,r10
ram:0005dcda  LAB_ram_0005dcda: jmp [lp]
*/
