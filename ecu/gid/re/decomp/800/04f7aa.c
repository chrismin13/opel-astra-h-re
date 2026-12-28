// FUN_ram_0004f7aa @ ram:0004f7aa  (44 bytes)

int FUN_ram_0004f7aa(int param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    iVar1 = param_1 + 400;
  }
  else if (param_2 < 7) {
    iVar1 = param_1 + 0x844 + (uint)*(byte *)(param_2 + param_1 + 0x1333) * 400;
  }
  else {
    iVar1 = 0;
    if (param_2 == 8) {
      iVar1 = param_1;
    }
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004f7aa  zxb r7
ram:0004f7ac  cmp r0,r7
ram:0004f7ae  bne 0x0004f7b6
ram:0004f7b0  movea 0x190,r6,r10
ram:0004f7b4  br 0x0004f7d4
ram:0004f7b6  LAB_ram_0004f7b6: cmp 0x7,r7
ram:0004f7b8  bnc 0x0004f7cc
ram:0004f7ba  add r6,r7
ram:0004f7bc  ld.bu 0x1333[r7],r10
ram:0004f7c0  mulhi 0x190,r10,r11
ram:0004f7c4  movea 0x844,r6,r10
ram:0004f7c8  add r11,r10
ram:0004f7ca  br 0x0004f7d4
ram:0004f7cc  LAB_ram_0004f7cc: mov 0x0,r10
ram:0004f7ce  cmp 0x8,r7
ram:0004f7d0  bne 0x0004f7d4
ram:0004f7d2  mov r6,r10
ram:0004f7d4  LAB_ram_0004f7d4: jmp [lp]
*/
