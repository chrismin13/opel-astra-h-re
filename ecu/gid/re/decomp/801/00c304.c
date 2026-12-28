// FUN_ram_0000c304 @ ram:0000c304  (88 bytes)

undefined2 FUN_ram_0000c304(short param_1,uint param_2)

{
  return *(undefined2 *)
          (((uint)(byte)(&DAT_ram_000c2223)[param_1 * 0x98] +
            ((param_2 & 0xffff) - (uint)*(ushort *)(&DAT_ram_000c225c + param_1 * 0x98)) & 0xff) *
           0x20 + DAT_ram_000c18c4 + 0x12);
}


/* ---- disassembly ----
ram:0000c304  zxh r7
ram:0000c306  mov r7,r17
ram:0000c308  mov r6,r16
ram:0000c30a  sxh r16
ram:0000c30c  mulhi 0x98,r16,r15
ram:0000c310  mov 0xc2208,r13
ram:0000c316  mov r15,r14
ram:0000c318  add r13,r14
ram:0000c31a  ld.hu 0x54[r14],r12
ram:0000c31e  mov r17,r11
ram:0000c320  sub r12,r11
ram:0000c322  mov r6,r10
ram:0000c324  sxh r10
ram:0000c326  mulhi 0x98,r10,r17
ram:0000c32a  mov 0xc2208,r15
ram:0000c330  mov r17,r16
ram:0000c332  add r15,r16
ram:0000c334  ld.bu 0x1b[r16],r14
ram:0000c338  mov r14,r13
ram:0000c33a  mov r13,r12
ram:0000c33c  add r11,r12
ram:0000c33e  mov r12,r10
ram:0000c340  zxb r10
ram:0000c342  mov r10,r16
ram:0000c344  shl 0x5,r16
ram:0000c346  mov r16,r17
ram:0000c348  movhi 0xc,r0,r14
ram:0000c34c  ld.w 0x18c4[r14],r14
ram:0000c350  mov r17,r15
ram:0000c352  add r14,r15
ram:0000c354  ld.hu 0x12[r15],r11
ram:0000c358  mov r11,r10
ram:0000c35a  jmp [lp]
*/
