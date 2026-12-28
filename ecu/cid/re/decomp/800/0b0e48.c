// GUI_SaveContext @ ram:000b0e48  (32 bytes)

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
  } while (puVar2 != &DAT_ram_010d470c);
  return;
}


/* ---- disassembly ----
ram:000b0e48  mov r6,r15
ram:000b0e4a  movhi 0x10d,r0,r16
ram:000b0e4e  movea 0x46b4,r16,r16
ram:000b0e52  addi 0x58,r16,r14
ram:000b0e56  LAB_ram_000b0e56: ld.w 0x0[r16],r13
ram:000b0e5a  add 0x4,r16
ram:000b0e5c  st.w r13,0x0[r15]
ram:000b0e60  add 0x4,r15
ram:000b0e62  cmp r16,r14
ram:000b0e64  bne 0x000b0e56
ram:000b0e66  jmp [lp]
*/
