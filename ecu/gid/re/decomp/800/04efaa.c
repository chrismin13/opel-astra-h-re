// FUN_ram_0004efaa @ ram:0004efaa  (40 bytes)

uint FUN_ram_0004efaa(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  for (uVar1 = 0; uVar1 < *(byte *)(param_1 + 0x17d); uVar1 = uVar1 + 1 & 0xff) {
    if (*(int *)(uVar1 * 4 + param_1 + 0xfc) == param_2) {
      uVar2 = uVar1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004efaa  mov 0x0,r15
ram:0004efac  mov 0x0,r10
ram:0004efae  br 0x0004efc4
ram:0004efb0  LAB_ram_0004efb0: mov r10,r17
ram:0004efb2  shl 0x2,r17
ram:0004efb4  add r6,r17
ram:0004efb6  ld.w 0xfc[r17],r13
ram:0004efba  cmp r7,r13
ram:0004efbc  bne 0x0004efc0
ram:0004efbe  mov r10,r15
ram:0004efc0  LAB_ram_0004efc0: add 0x1,r10
ram:0004efc2  zxb r10
ram:0004efc4  LAB_ram_0004efc4: ld.bu 0x17d[r6],r11
ram:0004efc8  cmp r11,r10
ram:0004efca  bc 0x0004efb0
ram:0004efcc  mov r15,r10
ram:0004efce  zxb r10
ram:0004efd0  jmp [lp]
*/
