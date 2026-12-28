// GUI_RestoreContext @ ram:000b1cd8  (32 bytes)

/* Copies 0x58 bytes back to 10454A0 */

void GUI_RestoreContext(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)&g_lcd_bk_index;
  puVar2 = param_1 + 0x16;
  do {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (puVar2 != param_1);
  return;
}


/* ---- disassembly ----
ram:000b1cd8  movhi 0x10d,r0,r15
ram:000b1cdc  movea 0x4fdc,r15,r15
ram:000b1ce0  mov r6,r16
ram:000b1ce2  addi 0x58,r16,r14
ram:000b1ce6  LAB_ram_000b1ce6: ld.w 0x0[r16],r13
ram:000b1cea  add 0x4,r16
ram:000b1cec  st.w r13,0x0[r15]
ram:000b1cf0  add 0x4,r15
ram:000b1cf2  cmp r16,r14
ram:000b1cf4  bne 0x000b1ce6
ram:000b1cf6  jmp [lp]
*/
