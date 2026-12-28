// FUN_ram_0004efcc @ ram:0004efcc  (40 bytes)

uint FUN_ram_0004efcc(int param_1,int param_2)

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
ram:0004efcc  mov 0x0,r15
ram:0004efce  mov 0x0,r10
ram:0004efd0  br 0x0004efe6
ram:0004efd2  LAB_ram_0004efd2: mov r10,r17
ram:0004efd4  shl 0x2,r17
ram:0004efd6  add r6,r17
ram:0004efd8  ld.w 0xfc[r17],r13
ram:0004efdc  cmp r7,r13
ram:0004efde  bne 0x0004efe2
ram:0004efe0  mov r10,r15
ram:0004efe2  LAB_ram_0004efe2: add 0x1,r10
ram:0004efe4  zxb r10
ram:0004efe6  LAB_ram_0004efe6: ld.bu 0x17d[r6],r11
ram:0004efea  cmp r11,r10
ram:0004efec  bc 0x0004efd2
ram:0004efee  mov r15,r10
ram:0004eff0  zxb r10
ram:0004eff2  jmp [lp]
*/
