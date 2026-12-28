// os_first_set @ ram:00008a76  (28 bytes)

/* (mask) Index of the highest set bit = the highest-priority ready task (19 = CAN is the highest, 0
   = idle the lowest); 20 = none */

int os_first_set(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  param_1 = param_1 * 0x1000;
  if (param_1 != 0) {
    for (; iVar1 = iVar1 + -1, 0 < param_1; param_1 = param_1 << 1) {
    }
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00008a76  movea 0x14,r0,r10
ram:00008a7a  shl 0xc,r6
ram:00008a7c  cmp r0,r6
ram:00008a7e  be 0x00008a8c
ram:00008a80  add -0x1,r10
ram:00008a82  br 0x00008a88
ram:00008a84  LAB_ram_00008a84: add -0x1,r10
ram:00008a86  shl 0x1,r6
ram:00008a88  LAB_ram_00008a88: cmp r0,r6
ram:00008a8a  bgt 0x00008a84
ram:00008a8c  LAB_ram_00008a8c: mov r10,r11
ram:00008a8e  mov r11,r10
ram:00008a90  jmp [lp]
*/
