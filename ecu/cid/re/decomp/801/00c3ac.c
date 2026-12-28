// can_dyn_get_id @ ram:0000c3ac  (88 bytes)

/* Reads the identifier of a dynamic buffer; unused */

undefined2 can_dyn_get_id(short param_1,uint param_2)

{
  return *(undefined2 *)
          (((uint)(byte)(&DAT_ram_000bc8ab)[param_1 * 0x98] +
            ((param_2 & 0xffff) -
            (uint)*(ushort *)(&PTR_DAT_ram_00340034_ram_000bc8e4 + param_1 * 0x26)) & 0xff) * 0x20 +
           DAT_ram_000bbf4c + 0x12);
}


/* ---- disassembly ----
ram:0000c3ac  zxh r7
ram:0000c3ae  mov r7,r17
ram:0000c3b0  mov r6,r16
ram:0000c3b2  sxh r16
ram:0000c3b4  mulhi 0x98,r16,r15
ram:0000c3b8  mov 0xbc890,r13
ram:0000c3be  mov r15,r14
ram:0000c3c0  add r13,r14
ram:0000c3c2  ld.hu 0x54[r14],r12
ram:0000c3c6  mov r17,r11
ram:0000c3c8  sub r12,r11
ram:0000c3ca  mov r6,r10
ram:0000c3cc  sxh r10
ram:0000c3ce  mulhi 0x98,r10,r17
ram:0000c3d2  mov 0xbc890,r15
ram:0000c3d8  mov r17,r16
ram:0000c3da  add r15,r16
ram:0000c3dc  ld.bu 0x1b[r16],r14
ram:0000c3e0  mov r14,r13
ram:0000c3e2  mov r13,r12
ram:0000c3e4  add r11,r12
ram:0000c3e6  mov r12,r10
ram:0000c3e8  zxb r10
ram:0000c3ea  mov r10,r16
ram:0000c3ec  shl 0x5,r16
ram:0000c3ee  mov r16,r17
ram:0000c3f0  movhi 0xc,r0,r14
ram:0000c3f4  ld.w -0x40b4[r14],r14
ram:0000c3f8  mov r17,r15
ram:0000c3fa  add r14,r15
ram:0000c3fc  ld.hu 0x12[r15],r11
ram:0000c400  mov r11,r10
ram:0000c402  jmp [lp]
*/
