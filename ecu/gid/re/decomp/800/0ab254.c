// FUN_ram_000ab254 @ ram:000ab254  (40 bytes)

uint FUN_ram_000ab254(uint param_1)

{
  return (param_1 & 0xf) + ((param_1 & 0xff) >> 4) * 10 & 0xff;
}


/* ---- disassembly ----
ram:000ab254  zxb r6
ram:000ab256  mov r6,r17
ram:000ab258  shr 0x4,r17
ram:000ab25a  mov r17,r16
ram:000ab25c  mov r16,r14
ram:000ab25e  mul 0xa,r14,r0
ram:000ab262  mov r14,r15
ram:000ab264  andi 0xf,r6,r13
ram:000ab268  mov r13,r12
ram:000ab26a  mov r12,r11
ram:000ab26c  add r15,r11
ram:000ab26e  mov r11,r10
ram:000ab270  zxb r10
ram:000ab272  mov r10,r17
ram:000ab274  mov r17,r11
ram:000ab276  zxb r11
ram:000ab278  mov r11,r10
ram:000ab27a  jmp [lp]
*/
