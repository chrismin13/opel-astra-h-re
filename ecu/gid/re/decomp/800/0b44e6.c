// FUN_ram_000b44e6 @ ram:000b44e6  (58 bytes)

uint FUN_ram_000b44e6(int param_1,int param_2)

{
  return 0x80 >> (param_1 - ((param_1 >> 0x1f & 7U) + param_1 & 0xfffffff8) & 0x1f) &
         (int)(char)(&DAT_ram_03ff8304)
                    [((int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1d)) >> 3) + param_2 * 0x1c] &
         0xff;
}


/* ---- disassembly ----
ram:000b44e6  mul 0x1c,r7,r0
ram:000b44ea  mov 0x3ff8304,r14
ram:000b44f0  mov r6,r11
ram:000b44f2  add r14,r7
ram:000b44f4  sar 0x1f,r11
ram:000b44f6  andi 0x7,r11,r14
ram:000b44fa  add r6,r14
ram:000b44fc  mov -0x8,r13
ram:000b44fe  and r13,r14
ram:000b4500  mov r6,r10
ram:000b4502  sub r14,r6
ram:000b4504  mov r11,r12
ram:000b4506  shr 0x1d,r12
ram:000b4508  add r12,r10
ram:000b450a  sar 0x3,r10
ram:000b450c  add r7,r10
ram:000b450e  ld.b 0x0[r10],r17
ram:000b4512  movea 0x80,r0,r10
ram:000b4516  sar r6,r10
ram:000b451a  and r17,r10
ram:000b451c  zxb r10
ram:000b451e  jmp [lp]
*/
