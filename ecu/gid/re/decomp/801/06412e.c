// FUN_ram_0006412e @ ram:0006412e  (28 bytes)

undefined1 FUN_ram_0006412e(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if (*(char *)(DAT_ram_01029d0c + 0x184) != '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0xe);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006412e  movhi 0x103,r0,r16
ram:00064132  ld.w -0x62f4[r16],r16
ram:00064136  ld.bu 0x184[r16],r16
ram:0006413a  mov 0x1,r10
ram:0006413c  cmp r0,r16
ram:0006413e  be 0x00064148
ram:00064140  ld.bu 0xe[r6],r15
ram:00064144  mov r15,r10
ram:00064146  zxb r10
ram:00064148  LAB_ram_00064148: jmp [lp]
*/
