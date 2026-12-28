// FUN_ram_0001b0e0 @ ram:0001b0e0  (74 bytes)

undefined1 FUN_ram_0001b0e0(uint param_1,undefined2 param_2,undefined4 param_3)

{
  if ((param_1 & 0xffff) == 0) {
    DAT_ram_0100000b = 0;
  }
  FUN_ram_000acbce(param_3,&DAT_ram_01046366 + (param_1 & 0xffff),param_2);
  return DAT_ram_0100000b;
}


/* ---- disassembly ----
ram:0001b0e0  add -0x4,sp
ram:0001b0e2  st.w lp,0x0[sp]
ram:0001b0e6  mov r6,r10
ram:0001b0e8  zxh r10
ram:0001b0ea  mov r7,r11
ram:0001b0ec  zxh r11
ram:0001b0ee  mov r8,r12
ram:0001b0f0  mov r10,r17
ram:0001b0f2  cmp r0,r17
ram:0001b0f4  bne 0x0001b0fe
ram:0001b0f6  movhi 0x100,r0,r1
ram:0001b0fa  st.b r0,0xb[r1]
ram:0001b0fe  LAB_ram_0001b0fe: mov r12,r6
ram:0001b100  mov 0x1046366,r15
ram:0001b106  mov r10,r16
ram:0001b108  add r15,r16
ram:0001b10a  mov r16,r7
ram:0001b10c  mov r11,r14
ram:0001b10e  mov r14,r8
ram:0001b110  jarl 0x000acbce,lp
ram:0001b114  movhi 0x100,r0,r13
ram:0001b118  ld.bu 0xb[r13],r13
ram:0001b11c  mov r13,r11
ram:0001b11e  zxb r11
ram:0001b120  mov r11,r10
ram:0001b122  ld.w 0x0[sp],lp
ram:0001b126  add 0x4,sp
ram:0001b128  jmp [lp]
*/
