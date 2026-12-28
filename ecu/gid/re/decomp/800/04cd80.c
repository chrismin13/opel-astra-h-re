// FUN_ram_0004cd80 @ ram:0004cd80  (20 bytes)

undefined1 FUN_ram_0004cd80(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x74) == '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0x6a);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004cd80  ld.bu 0x74[r6],r17
ram:0004cd84  mov 0x0,r10
ram:0004cd86  cmp r0,r17
ram:0004cd88  bne 0x0004cd92
ram:0004cd8a  ld.bu 0x6a[r6],r16
ram:0004cd8e  mov r16,r10
ram:0004cd90  zxb r10
ram:0004cd92  LAB_ram_0004cd92: jmp [lp]
*/
