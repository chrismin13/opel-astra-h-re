// FUN_ram_0004cda2 @ ram:0004cda2  (20 bytes)

undefined1 FUN_ram_0004cda2(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x74) == '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0x6a);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004cda2  ld.bu 0x74[r6],r17
ram:0004cda6  mov 0x0,r10
ram:0004cda8  cmp r0,r17
ram:0004cdaa  bne 0x0004cdb4
ram:0004cdac  ld.bu 0x6a[r6],r16
ram:0004cdb0  mov r16,r10
ram:0004cdb2  zxb r10
ram:0004cdb4  LAB_ram_0004cdb4: jmp [lp]
*/
