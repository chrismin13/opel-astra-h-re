// FUN_ram_0006b3e6 @ ram:0006b3e6  (40 bytes)

bool FUN_ram_0006b3e6(uint param_1,byte param_2)

{
  return (param_2 & (&DAT_ram_03ffa154)[param_1 & 0xffff]) != 0;
}


/* ---- disassembly ----
ram:0006b3e6  zxh r6
ram:0006b3e8  zxb r7
ram:0006b3ea  mov 0x3ffa154,r16
ram:0006b3f0  mov r6,r17
ram:0006b3f2  add r16,r17
ram:0006b3f4  ld.bu 0x0[r17],r15
ram:0006b3f8  mov r7,r14
ram:0006b3fa  mov r14,r13
ram:0006b3fc  and r15,r13
ram:0006b3fe  cmp r0,r13
ram:0006b400  setfne r10
ram:0006b404  mov r10,r12
ram:0006b406  mov r12,r11
ram:0006b408  zxb r11
ram:0006b40a  mov r11,r10
ram:0006b40c  jmp [lp]
*/
