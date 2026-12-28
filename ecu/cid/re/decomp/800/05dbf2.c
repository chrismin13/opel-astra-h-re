// Tpl_FindPage @ ram:0005dbf2  (56 bytes)

/* copy of Tpl_FindTypewriter (5f0d0), same code */

char * Tpl_FindPage(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_0012a30c_ram_00125e28 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_00128860_ram_00125dcc[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_00128860_ram_00125dcc + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005dbf2  zxb r7
ram:0005dbf4  mov 0x0,r10
ram:0005dbf6  br 0x0005dc16
ram:0005dbf8  LAB_ram_0005dbf8: movhi 0x12,r0,r11
ram:0005dbfc  ld.w 0x5dcc[r11],r11
ram:0005dc00  mulhi 0x24,r10,r17
ram:0005dc04  add r17,r11
ram:0005dc06  ld.bu 0x0[r11],r14
ram:0005dc0a  cmp r14,r7
ram:0005dc0c  bne 0x0005dc12
ram:0005dc0e  mov r11,r10
ram:0005dc10  br 0x0005dc28
ram:0005dc12  LAB_ram_0005dc12: add 0x1,r10
ram:0005dc14  zxb r10
ram:0005dc16  LAB_ram_0005dc16: movhi 0x12,r0,r11
ram:0005dc1a  ld.w 0x5e28[r11],r11
ram:0005dc1e  ld.bu 0x0[r11],r11
ram:0005dc22  cmp r11,r10
ram:0005dc24  bc 0x0005dbf8
ram:0005dc26  mov 0x0,r10
ram:0005dc28  LAB_ram_0005dc28: jmp [lp]
*/
