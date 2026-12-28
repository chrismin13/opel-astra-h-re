// FUN_ram_0004e584 @ ram:0004e584  (22 bytes)

undefined4 FUN_ram_0004e584(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 & 0xff) < (uint)*(byte *)(param_1 + 0x17d)) {
    uVar1 = *(undefined4 *)((param_2 & 0xff) * 4 + param_1 + 0xfc);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004e584  ld.bu 0x17d[r6],r16
ram:0004e588  zxb r7
ram:0004e58a  mov 0x0,r10
ram:0004e58c  cmp r16,r7
ram:0004e58e  bnc 0x0004e598
ram:0004e590  shl 0x2,r7
ram:0004e592  add r6,r7
ram:0004e594  ld.w 0xfc[r7],r10
ram:0004e598  LAB_ram_0004e598: jmp [lp]
*/
