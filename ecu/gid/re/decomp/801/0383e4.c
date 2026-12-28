// FUN_ram_000383e4 @ ram:000383e4  (22 bytes)

int FUN_ram_000383e4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = param_1;
  while (iVar2 = *(int *)(iVar2 + 4), iVar2 != param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000383e4  mov 0x0,r10
ram:000383e6  mov r6,r11
ram:000383e8  br 0x000383ec
ram:000383ea  LAB_ram_000383ea: add 0x1,r10
ram:000383ec  LAB_ram_000383ec: ld.w 0x4[r11],r11
ram:000383f0  cmp r6,r11
ram:000383f2  bne 0x000383ea
ram:000383f4  mov r10,r11
ram:000383f6  mov r11,r10
ram:000383f8  jmp [lp]
*/
