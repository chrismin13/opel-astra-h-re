// FUN_ram_0004e562 @ ram:0004e562  (22 bytes)

undefined4 FUN_ram_0004e562(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 & 0xff) < (uint)*(byte *)(param_1 + 0x17d)) {
    uVar1 = *(undefined4 *)((param_2 & 0xff) * 4 + param_1 + 0xfc);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004e562  ld.bu 0x17d[r6],r16
ram:0004e566  zxb r7
ram:0004e568  mov 0x0,r10
ram:0004e56a  cmp r16,r7
ram:0004e56c  bnc 0x0004e576
ram:0004e56e  shl 0x2,r7
ram:0004e570  add r6,r7
ram:0004e572  ld.w 0xfc[r7],r10
ram:0004e576  LAB_ram_0004e576: jmp [lp]
*/
