// can_dyn_stop @ ram:0000c488  (120 bytes)

/* Unused */

void can_dyn_stop(short param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (uint)(byte)(&DAT_ram_000bb9fb)[param_1 * 0x98] +
          ((param_2 & 0xffff) -
          (uint)*(ushort *)(&PTR_DAT_ram_00340034_ram_000bba34 + param_1 * 0x26)) & 0xff;
  *(undefined2 *)(uVar1 * 0x20 + DAT_ram_000bb09c + 0x16) = 1;
  do {
  } while ((*(byte *)(uVar1 * 0x20 + DAT_ram_000bb09c + 0x15) & 1) != 0);
  return;
}


/* ---- disassembly ----
ram:0000c488  zxh r7
ram:0000c48a  mov r7,r17
ram:0000c48c  mov r6,r16
ram:0000c48e  sxh r16
ram:0000c490  mulhi 0x98,r16,r15
ram:0000c494  mov 0xbb9e0,r13
ram:0000c49a  mov r15,r14
ram:0000c49c  add r13,r14
ram:0000c49e  ld.hu 0x54[r14],r12
ram:0000c4a2  mov r17,r11
ram:0000c4a4  sub r12,r11
ram:0000c4a6  mov r6,r10
ram:0000c4a8  sxh r10
ram:0000c4aa  mulhi 0x98,r10,r17
ram:0000c4ae  mov 0xbb9e0,r15
ram:0000c4b4  mov r17,r16
ram:0000c4b6  add r15,r16
ram:0000c4b8  ld.bu 0x1b[r16],r14
ram:0000c4bc  mov r14,r13
ram:0000c4be  mov r13,r12
ram:0000c4c0  add r11,r12
ram:0000c4c2  mov r12,r10
ram:0000c4c4  zxb r10
ram:0000c4c6  mov r10,r9
ram:0000c4c8  mov r9,r16
ram:0000c4ca  shl 0x5,r16
ram:0000c4cc  mov r16,r17
ram:0000c4ce  movhi 0xc,r0,r14
ram:0000c4d2  ld.w -0x4f64[r14],r14
ram:0000c4d6  mov r17,r15
ram:0000c4d8  add r14,r15
ram:0000c4da  mov 0x1,r13
ram:0000c4dc  st.h r13,0x16[r15]
ram:0000c4e0  LAB_ram_0000c4e0: mov r9,r11
ram:0000c4e2  shl 0x5,r11
ram:0000c4e4  mov r11,r12
ram:0000c4e6  movhi 0xc,r0,r17
ram:0000c4ea  ld.w -0x4f64[r17],r17
ram:0000c4ee  mov r12,r10
ram:0000c4f0  add r17,r10
ram:0000c4f2  ld.bu 0x15[r10],r15
ram:0000c4f6  andi 0x1,r15,r16
ram:0000c4fa  cmp r0,r16
ram:0000c4fc  bne 0x0000c4e0
ram:0000c4fe  jmp [lp]
*/
