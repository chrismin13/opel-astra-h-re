// CCursorPosition_IsValid @ ram:00062a24  (28 bytes)

/* everything is valid unless flag 4 (hide invalid) is set */

undefined1 CCursorPosition_IsValid(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if (*(char *)(DAT_ram_010aa374 + 0x184) != '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0xe);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00062a24  movhi 0x10b,r0,r16
ram:00062a28  ld.w -0x5c8c[r16],r16
ram:00062a2c  ld.bu 0x184[r16],r16
ram:00062a30  mov 0x1,r10
ram:00062a32  cmp r0,r16
ram:00062a34  be 0x00062a3e
ram:00062a36  ld.bu 0xe[r6],r15
ram:00062a3a  mov r15,r10
ram:00062a3c  zxb r10
ram:00062a3e  LAB_ram_00062a3e: jmp [lp]
*/
