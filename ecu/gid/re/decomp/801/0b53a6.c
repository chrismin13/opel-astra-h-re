// FUN_ram_000b53a6 @ ram:000b53a6  (58 bytes)

uint FUN_ram_000b53a6(int param_1,int param_2)

{
  return 0x80 >> (param_1 - ((param_1 >> 0x1f & 7U) + param_1 & 0xfffffff8) & 0x1f) &
         (int)(char)(&DAT_ram_03ff8304)
                    [((int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1d)) >> 3) + param_2 * 0x1c] &
         0xff;
}


/* ---- disassembly ----
ram:000b53a6  mul 0x1c,r7,r0
ram:000b53aa  mov 0x3ff8304,r14
ram:000b53b0  mov r6,r11
ram:000b53b2  add r14,r7
ram:000b53b4  sar 0x1f,r11
ram:000b53b6  andi 0x7,r11,r14
ram:000b53ba  add r6,r14
ram:000b53bc  mov -0x8,r13
ram:000b53be  and r13,r14
ram:000b53c0  mov r6,r10
ram:000b53c2  sub r14,r6
ram:000b53c4  mov r11,r12
ram:000b53c6  shr 0x1d,r12
ram:000b53c8  add r12,r10
ram:000b53ca  sar 0x3,r10
ram:000b53cc  add r7,r10
ram:000b53ce  ld.b 0x0[r10],r17
ram:000b53d2  movea 0x80,r0,r10
ram:000b53d6  sar r6,r10
ram:000b53da  and r17,r10
ram:000b53dc  zxb r10
ram:000b53de  jmp [lp]
*/
