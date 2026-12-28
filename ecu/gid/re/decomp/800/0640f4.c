// FUN_ram_000640f4 @ ram:000640f4  (28 bytes)

undefined1 FUN_ram_000640f4(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if (*(char *)(DAT_ram_01029bdc + 0x184) != '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0xe);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000640f4  movhi 0x103,r0,r16
ram:000640f8  ld.w -0x6424[r16],r16
ram:000640fc  ld.bu 0x184[r16],r16
ram:00064100  mov 0x1,r10
ram:00064102  cmp r0,r16
ram:00064104  be 0x0006410e
ram:00064106  ld.bu 0xe[r6],r15
ram:0006410a  mov r15,r10
ram:0006410c  zxb r10
ram:0006410e  LAB_ram_0006410e: jmp [lp]
*/
