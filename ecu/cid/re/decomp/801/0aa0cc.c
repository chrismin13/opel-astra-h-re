// clamp @ ram:000aa0cc  (20 bytes)

/* (x, low, high) */

int clamp(int param_1,int param_2,int param_3)

{
  if ((param_2 <= param_1) && (param_2 = param_1, param_3 < param_1)) {
    param_2 = param_3;
  }
  return param_2;
}


/* ---- disassembly ----
ram:000aa0cc  cmp r7,r6
ram:000aa0ce  bge 0x000aa0d4
ram:000aa0d0  mov r7,r6
ram:000aa0d2  br 0x000aa0da
ram:000aa0d4  LAB_ram_000aa0d4: cmp r8,r6
ram:000aa0d6  ble 0x000aa0da
ram:000aa0d8  mov r8,r6
ram:000aa0da  LAB_ram_000aa0da: mov r6,r11
ram:000aa0dc  mov r11,r10
ram:000aa0de  jmp [lp]
*/
