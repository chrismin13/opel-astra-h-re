// CMenuCtrlPanel_ScrollState @ ram:00055a80  (20 bytes)

/* bits 8/9 of the layout: 0, 100, 200 */

ushort CMenuCtrlPanel_ScrollState(int param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x69c) == '\0') {
    uVar1 = *(ushort *)(param_1 + 0x18a) & 0x300;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00055a80  ld.bu 0x69c[r6],r17
ram:00055a84  mov 0x0,r10
ram:00055a86  cmp r0,r17
ram:00055a88  bne 0x00055a92
ram:00055a8a  ld.h 0x18a[r6],r16
ram:00055a8e  andi 0x300,r16,r10
ram:00055a92  LAB_ram_00055a92: jmp [lp]
*/
