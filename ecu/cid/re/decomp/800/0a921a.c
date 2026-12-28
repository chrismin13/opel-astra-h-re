// clamp @ ram:000a921a  (20 bytes)

/* (x, low, high) */

int clamp(int param_1,int param_2,int param_3)

{
  if ((param_2 <= param_1) && (param_2 = param_1, param_3 < param_1)) {
    param_2 = param_3;
  }
  return param_2;
}


/* ---- disassembly ----
ram:000a921a  cmp r7,r6
ram:000a921c  bge 0x000a9222
ram:000a921e  mov r7,r6
ram:000a9220  br 0x000a9228
ram:000a9222  LAB_ram_000a9222: cmp r8,r6
ram:000a9224  ble 0x000a9228
ram:000a9226  mov r8,r6
ram:000a9228  LAB_ram_000a9228: mov r6,r11
ram:000a922a  mov r11,r10
ram:000a922c  jmp [lp]
*/
