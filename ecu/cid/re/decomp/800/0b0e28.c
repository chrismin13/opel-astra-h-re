// GUI_RestoreContext @ ram:000b0e28  (32 bytes)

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
ram:000b0e28  movhi 0x10d,r0,r15
ram:000b0e2c  movea 0x46b4,r15,r15
ram:000b0e30  mov r6,r16
ram:000b0e32  addi 0x58,r16,r14
ram:000b0e36  LAB_ram_000b0e36: ld.w 0x0[r16],r13
ram:000b0e3a  add 0x4,r16
ram:000b0e3c  st.w r13,0x0[r15]
ram:000b0e40  add 0x4,r15
ram:000b0e42  cmp r16,r14
ram:000b0e44  bne 0x000b0e36
ram:000b0e46  jmp [lp]
*/
