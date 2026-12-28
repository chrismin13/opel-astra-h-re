// memcmp @ ram:000b8fb8  (34 bytes)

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
ram:000b8fb8  mov r10,r11
ram:000b8fba  LAB_ram_000b8fba: add -0x1,r8
ram:000b8fbc  blt 0x000b8fce
ram:000b8fbe  ld.b 0x0[r6],r10
ram:000b8fc2  ld.b 0x0[r7],r11
ram:000b8fc6  add 0x1,r6
ram:000b8fc8  add 0x1,r7
ram:000b8fca  cmp r10,r11
ram:000b8fcc  be 0x000b8fba
ram:000b8fce  LAB_ram_000b8fce: andi 0xff,r10,r10
ram:000b8fd2  andi 0xff,r11,r11
ram:000b8fd6  sub r11,r10
ram:000b8fd8  jmp [lp]
*/
