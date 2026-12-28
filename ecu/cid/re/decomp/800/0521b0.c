// ListView_Visible @ ram:000521b0  (26 bytes)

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
ram:000521b0  ld.w 0x4[r6],r11
ram:000521b4  mov 0x0,r10
ram:000521b6  cmp r11,r7
ram:000521b8  blt 0x000521c6
ram:000521ba  ld.w 0xc[r6],r17
ram:000521be  add r11,r17
ram:000521c0  cmp r17,r7
ram:000521c2  bge 0x000521c6
ram:000521c4  mov 0x1,r10
ram:000521c6  LAB_ram_000521c6: zxb r10
ram:000521c8  jmp [lp]
*/
