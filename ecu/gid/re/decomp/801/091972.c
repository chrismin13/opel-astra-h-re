// FUN_ram_00091972 @ ram:00091972  (24 bytes)

undefined1 FUN_ram_00091972(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x53);
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x54);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00091972  cmp r0,r7
ram:00091974  bne 0x0009197c
ram:00091976  ld.bu 0x53[r6],r10
ram:0009197a  br 0x00091980
ram:0009197c  LAB_ram_0009197c: ld.bu 0x54[r6],r10
ram:00091980  LAB_ram_00091980: mov r10,r17
ram:00091982  mov r17,r11
ram:00091984  zxb r11
ram:00091986  mov r11,r10
ram:00091988  jmp [lp]
*/
