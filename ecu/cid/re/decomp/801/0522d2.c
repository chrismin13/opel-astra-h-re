// ListView_Visible @ ram:000522d2  (26 bytes)

undefined4 ListView_Visible(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(param_1 + 4) <= param_2) &&
     (param_2 < *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000522d2  ld.w 0x4[r6],r11
ram:000522d6  mov 0x0,r10
ram:000522d8  cmp r11,r7
ram:000522da  blt 0x000522e8
ram:000522dc  ld.w 0xc[r6],r17
ram:000522e0  add r11,r17
ram:000522e2  cmp r17,r7
ram:000522e4  bge 0x000522e8
ram:000522e6  mov 0x1,r10
ram:000522e8  LAB_ram_000522e8: zxb r10
ram:000522ea  jmp [lp]
*/
