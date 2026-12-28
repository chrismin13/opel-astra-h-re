// FUN_ram_000a85d0 @ ram:000a85d0  (40 bytes)

uint FUN_ram_000a85d0(uint param_1)

{
  return ((param_1 & 0xff) >> 4) * 10 + (param_1 & 0xf) & 0xff;
}


/* ---- disassembly ----
ram:000a85d0  zxb r6
ram:000a85d2  andi 0xf,r6,r17
ram:000a85d6  mov r17,r16
ram:000a85d8  mov r6,r15
ram:000a85da  shr 0x4,r15
ram:000a85dc  mov r15,r14
ram:000a85de  mov r14,r12
ram:000a85e0  mul 0xa,r12,r0
ram:000a85e4  mov r12,r13
ram:000a85e6  mov r13,r11
ram:000a85e8  add r16,r11
ram:000a85ea  mov r11,r10
ram:000a85ec  zxb r10
ram:000a85ee  mov r10,r17
ram:000a85f0  mov r17,r11
ram:000a85f2  zxb r11
ram:000a85f4  mov r11,r10
ram:000a85f6  jmp [lp]
*/
