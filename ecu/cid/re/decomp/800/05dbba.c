// Tpl_FindPopup @ ram:0005dbba  (56 bytes)

/* copy of Tpl_FindTypewriter (5f0d0), same code */

char * Tpl_FindPopup(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_0012a30d_ram_00125e2c <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_00129160_ram_00125dd0[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_00129160_ram_00125dd0 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005dbba  zxb r7
ram:0005dbbc  mov 0x0,r10
ram:0005dbbe  br 0x0005dbde
ram:0005dbc0  LAB_ram_0005dbc0: movhi 0x12,r0,r11
ram:0005dbc4  ld.w 0x5dd0[r11],r11
ram:0005dbc8  mulhi 0x24,r10,r17
ram:0005dbcc  add r17,r11
ram:0005dbce  ld.bu 0x0[r11],r14
ram:0005dbd2  cmp r14,r7
ram:0005dbd4  bne 0x0005dbda
ram:0005dbd6  mov r11,r10
ram:0005dbd8  br 0x0005dbf0
ram:0005dbda  LAB_ram_0005dbda: add 0x1,r10
ram:0005dbdc  zxb r10
ram:0005dbde  LAB_ram_0005dbde: movhi 0x12,r0,r11
ram:0005dbe2  ld.w 0x5e2c[r11],r11
ram:0005dbe6  ld.bu 0x0[r11],r11
ram:0005dbea  cmp r11,r10
ram:0005dbec  bc 0x0005dbc0
ram:0005dbee  mov 0x0,r10
ram:0005dbf0  LAB_ram_0005dbf0: jmp [lp]
*/
