// FUN_ram_000214f2 @ ram:000214f2  (48 bytes)

undefined1 FUN_ram_000214f2(uint param_1)

{
  return (&DAT_ram_010034c8)[((param_1 & 0xff) + (uint)DAT_ram_010034c6) % 0x41];
}


/* ---- disassembly ----
ram:000214f2  zxb r6
ram:000214f4  movhi 0x100,r0,r17
ram:000214f8  ld.bu 0x34c6[r17],r17
ram:000214fc  mov r6,r16
ram:000214fe  mov r16,r15
ram:00021500  add r17,r15
ram:00021502  movea 0x41,r0,r13
ram:00021506  mov r15,r12
ram:00021508  divh r13,r12,r14
ram:0002150c  mov 0x10034c8,r10
ram:00021512  mov r14,r11
ram:00021514  add r10,r11
ram:00021516  ld.bu 0x0[r11],r17
ram:0002151a  mov r17,r11
ram:0002151c  zxb r11
ram:0002151e  mov r11,r10
ram:00021520  jmp [lp]
*/
