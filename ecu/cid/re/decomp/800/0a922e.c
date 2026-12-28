// clamp_wrap @ ram:000a922e  (20 bytes)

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
ram:000a922e  cmp r6,r7
ram:000a9230  ble 0x000a9236
ram:000a9232  mov r8,r6
ram:000a9234  br 0x000a923c
ram:000a9236  LAB_ram_000a9236: cmp r6,r8
ram:000a9238  bge 0x000a923c
ram:000a923a  mov r7,r6
ram:000a923c  LAB_ram_000a923c: mov r6,r11
ram:000a923e  mov r11,r10
ram:000a9240  jmp [lp]
*/
