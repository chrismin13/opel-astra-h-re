// FUN_ram_000be544 @ ram:000be544  (34 bytes)

int FUN_ram_000be544(char *param_1,char *param_2,int param_3)

{
  uint in_r10;
  uint uVar1;
  
  uVar1 = in_r10;
  do {
    if (param_3 < 1) break;
    in_r10 = (uint)*param_1;
    uVar1 = (uint)*param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  } while (uVar1 == in_r10);
  return (in_r10 & 0xff) - (uVar1 & 0xff);
}


/* ---- disassembly ----
ram:000be544  mov r10,r11
ram:000be546  LAB_ram_000be546: add -0x1,r8
ram:000be548  blt 0x000be55a
ram:000be54a  ld.b 0x0[r6],r10
ram:000be54e  ld.b 0x0[r7],r11
ram:000be552  add 0x1,r6
ram:000be554  add 0x1,r7
ram:000be556  cmp r10,r11
ram:000be558  be 0x000be546
ram:000be55a  LAB_ram_000be55a: andi 0xff,r10,r10
ram:000be55e  andi 0xff,r11,r11
ram:000be562  sub r11,r10
ram:000be564  jmp [lp]
*/
