// CCursorPosition_IsValid @ ram:00062902  (28 bytes)

/* everything is valid unless flag 4 (hide invalid) is set */

undefined1 CCursorPosition_IsValid(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if (*(char *)(DAT_ram_010aa248 + 0x184) != '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0xe);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00062902  movhi 0x10b,r0,r16
ram:00062906  ld.w -0x5db8[r16],r16
ram:0006290a  ld.bu 0x184[r16],r16
ram:0006290e  mov 0x1,r10
ram:00062910  cmp r0,r16
ram:00062912  be 0x0006291c
ram:00062914  ld.bu 0xe[r6],r15
ram:00062918  mov r15,r10
ram:0006291a  zxb r10
ram:0006291c  LAB_ram_0006291c: jmp [lp]
*/
