// FUN_ram_000bd684 @ ram:000bd684  (34 bytes)

int FUN_ram_000bd684(char *param_1,char *param_2,int param_3)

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
ram:000bd684  mov r10,r11
ram:000bd686  LAB_ram_000bd686: add -0x1,r8
ram:000bd688  blt 0x000bd69a
ram:000bd68a  ld.b 0x0[r6],r10
ram:000bd68e  ld.b 0x0[r7],r11
ram:000bd692  add 0x1,r6
ram:000bd694  add 0x1,r7
ram:000bd696  cmp r10,r11
ram:000bd698  be 0x000bd686
ram:000bd69a  LAB_ram_000bd69a: andi 0xff,r10,r10
ram:000bd69e  andi 0xff,r11,r11
ram:000bd6a2  sub r11,r10
ram:000bd6a4  jmp [lp]
*/
