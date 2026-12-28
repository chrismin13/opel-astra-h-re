// memcmp @ ram:000b8108  (34 bytes)

/* C library */

int memcmp(char *param_1,char *param_2,int param_3)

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
ram:000b8108  mov r10,r11
ram:000b810a  LAB_ram_000b810a: add -0x1,r8
ram:000b810c  blt 0x000b811e
ram:000b810e  ld.b 0x0[r6],r10
ram:000b8112  ld.b 0x0[r7],r11
ram:000b8116  add 0x1,r6
ram:000b8118  add 0x1,r7
ram:000b811a  cmp r10,r11
ram:000b811c  be 0x000b810a
ram:000b811e  LAB_ram_000b811e: andi 0xff,r10,r10
ram:000b8122  andi 0xff,r11,r11
ram:000b8126  sub r11,r10
ram:000b8128  jmp [lp]
*/
