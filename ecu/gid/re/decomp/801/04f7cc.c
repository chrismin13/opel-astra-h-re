// FUN_ram_0004f7cc @ ram:0004f7cc  (44 bytes)

int FUN_ram_0004f7cc(int param_1,uint param_2)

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
ram:0004f7cc  zxb r7
ram:0004f7ce  cmp r0,r7
ram:0004f7d0  bne 0x0004f7d8
ram:0004f7d2  movea 0x190,r6,r10
ram:0004f7d6  br 0x0004f7f6
ram:0004f7d8  LAB_ram_0004f7d8: cmp 0x7,r7
ram:0004f7da  bnc 0x0004f7ee
ram:0004f7dc  add r6,r7
ram:0004f7de  ld.bu 0x1333[r7],r10
ram:0004f7e2  mulhi 0x190,r10,r11
ram:0004f7e6  movea 0x844,r6,r10
ram:0004f7ea  add r11,r10
ram:0004f7ec  br 0x0004f7f6
ram:0004f7ee  LAB_ram_0004f7ee: mov 0x0,r10
ram:0004f7f0  cmp 0x8,r7
ram:0004f7f2  bne 0x0004f7f6
ram:0004f7f4  mov r6,r10
ram:0004f7f6  LAB_ram_0004f7f6: jmp [lp]
*/
