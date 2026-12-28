// FUN_ram_000a5882 @ ram:000a5882  (34 bytes)

short FUN_ram_000a5882(void)

{
  return DAT_ram_0100255a + DAT_ram_01002558;
}


/* ---- disassembly ----
ram:000a5882  movhi 0x100,r0,r17
ram:000a5886  ld.hu 0x2558[r17],r17
ram:000a588a  movhi 0x100,r0,r16
ram:000a588e  ld.hu 0x255a[r16],r16
ram:000a5892  mov r16,r15
ram:000a5894  add r17,r15
ram:000a5896  mov r15,r14
ram:000a5898  zxh r14
ram:000a589a  mov r14,r13
ram:000a589c  mov r13,r11
ram:000a589e  zxh r11
ram:000a58a0  mov r11,r10
ram:000a58a2  jmp [lp]
*/
