// FUN_ram_00057e3e @ ram:00057e3e  (20 bytes)

ushort FUN_ram_00057e3e(int param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x69c) == '\0') {
    uVar1 = *(ushort *)(param_1 + 0x18a) & 0x300;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00057e3e  ld.bu 0x69c[r6],r17
ram:00057e42  mov 0x0,r10
ram:00057e44  cmp r0,r17
ram:00057e46  bne 0x00057e50
ram:00057e48  ld.h 0x18a[r6],r16
ram:00057e4c  andi 0x300,r16,r10
ram:00057e50  LAB_ram_00057e50: jmp [lp]
*/
