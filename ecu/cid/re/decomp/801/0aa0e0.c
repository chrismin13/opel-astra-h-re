// clamp_wrap @ ram:000aa0e0  (20 bytes)

/* (x, low, high) Starts at the other end */

int clamp_wrap(int param_1,int param_2,int param_3)

{
  bool bVar1;
  
  if ((param_2 <= param_1) && (bVar1 = param_3 < param_1, param_3 = param_1, bVar1)) {
    param_3 = param_2;
  }
  return param_3;
}


/* ---- disassembly ----
ram:000aa0e0  cmp r6,r7
ram:000aa0e2  ble 0x000aa0e8
ram:000aa0e4  mov r8,r6
ram:000aa0e6  br 0x000aa0ee
ram:000aa0e8  LAB_ram_000aa0e8: cmp r6,r8
ram:000aa0ea  bge 0x000aa0ee
ram:000aa0ec  mov r7,r6
ram:000aa0ee  LAB_ram_000aa0ee: mov r6,r11
ram:000aa0f0  mov r11,r10
ram:000aa0f2  jmp [lp]
*/
