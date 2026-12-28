// CCtrl_IsSelectable @ ram:0004a938  (20 bytes)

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
ram:0004a938  ld.bu 0x74[r6],r17
ram:0004a93c  mov 0x0,r10
ram:0004a93e  cmp r0,r17
ram:0004a940  bne 0x0004a94a
ram:0004a942  ld.bu 0x6a[r6],r16
ram:0004a946  mov r16,r10
ram:0004a948  zxb r10
ram:0004a94a  LAB_ram_0004a94a: jmp [lp]
*/
