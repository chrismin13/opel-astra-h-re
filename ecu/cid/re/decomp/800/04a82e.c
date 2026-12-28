// CCtrl_IsSelectable @ ram:0004a82e  (20 bytes)

/* selectable and not blocked (+74) */

undefined1 CCtrl_IsSelectable(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x74) == '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0x6a);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004a82e  ld.bu 0x74[r6],r17
ram:0004a832  mov 0x0,r10
ram:0004a834  cmp r0,r17
ram:0004a836  bne 0x0004a840
ram:0004a838  ld.bu 0x6a[r6],r16
ram:0004a83c  mov r16,r10
ram:0004a83e  zxb r10
ram:0004a840  LAB_ram_0004a840: jmp [lp]
*/
