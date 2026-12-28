// FUN_ram_00008e6a @ ram:00008e6a  (74 bytes)

int FUN_ram_00008e6a(int param_1)

{
  int iVar1;
  
  if (DAT_ram_01045708 < (uint)(&DAT_ram_010455c8)[param_1 * 4]) {
    iVar1 = (&DAT_ram_010455c8)[param_1 * 4] - DAT_ram_01045708;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00008e6a  mov r6,r16
ram:00008e6c  shl 0x4,r16
ram:00008e6e  mov r16,r17
ram:00008e70  mov 0x10455c0,r14
ram:00008e76  mov r17,r15
ram:00008e78  add r14,r15
ram:00008e7a  movhi 0x104,r0,r13
ram:00008e7e  ld.w 0x5708[r13],r13
ram:00008e82  ld.w 0x8[r15],r12
ram:00008e86  cmp r13,r12
ram:00008e88  bnh 0x00008eac
ram:00008e8a  mov r6,r10
ram:00008e8c  shl 0x4,r10
ram:00008e8e  mov r10,r11
ram:00008e90  mov 0x10455c0,r16
ram:00008e96  mov r11,r17
ram:00008e98  add r16,r17
ram:00008e9a  ld.w 0x8[r17],r15
ram:00008e9e  movhi 0x104,r0,r14
ram:00008ea2  ld.w 0x5708[r14],r14
ram:00008ea6  mov r15,r10
ram:00008ea8  sub r14,r10
ram:00008eaa  br 0x00008eae
ram:00008eac  LAB_ram_00008eac: mov 0x0,r10
ram:00008eae  LAB_ram_00008eae: mov r10,r11
ram:00008eb0  mov r11,r10
ram:00008eb2  jmp [lp]
*/
