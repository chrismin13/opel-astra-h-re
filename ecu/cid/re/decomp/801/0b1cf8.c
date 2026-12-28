// GUI_SaveContext @ ram:000b1cf8  (32 bytes)

/* Copies the 0x58-byte context */

void GUI_SaveContext(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&g_lcd_bk_index;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  } while (puVar2 != &DAT_ram_010d5034);
  return;
}


/* ---- disassembly ----
ram:000b1cf8  mov r6,r15
ram:000b1cfa  movhi 0x10d,r0,r16
ram:000b1cfe  movea 0x4fdc,r16,r16
ram:000b1d02  addi 0x58,r16,r14
ram:000b1d06  LAB_ram_000b1d06: ld.w 0x0[r16],r13
ram:000b1d0a  add 0x4,r16
ram:000b1d0c  st.w r13,0x0[r15]
ram:000b1d10  add 0x4,r15
ram:000b1d12  cmp r16,r14
ram:000b1d14  bne 0x000b1d06
ram:000b1d16  jmp [lp]
*/
