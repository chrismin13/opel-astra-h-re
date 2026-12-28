// FUN_ram_00057e04 @ ram:00057e04  (20 bytes)

ushort FUN_ram_00057e04(int param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x69c) == '\0') {
    uVar1 = *(ushort *)(param_1 + 0x18a) & 0x300;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00057e04  ld.bu 0x69c[r6],r17
ram:00057e08  mov 0x0,r10
ram:00057e0a  cmp r0,r17
ram:00057e0c  bne 0x00057e16
ram:00057e0e  ld.h 0x18a[r6],r16
ram:00057e12  andi 0x300,r16,r10
ram:00057e16  LAB_ram_00057e16: jmp [lp]
*/
