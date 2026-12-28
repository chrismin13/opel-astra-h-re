// can_sleep @ ram:0000c2be  (70 bytes)

/* (channel) Controller to sleep mode; 1 = done */

bool can_sleep(int param_1)

{
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) = 0x200;
  return (*(ushort *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) & 2) != 0;
}


/* ---- disassembly ----
ram:0000c2be  mov r6,r16
ram:0000c2c0  shl 0x2,r16
ram:0000c2c2  mov r16,r17
ram:0000c2c4  mov 0xbb0a0,r14
ram:0000c2ca  mov r17,r15
ram:0000c2cc  add r14,r15
ram:0000c2ce  ld.w 0x0[r15],r13
ram:0000c2d2  movea 0x200,r0,r12
ram:0000c2d6  st.h r12,0x10[r13]
ram:0000c2da  mov r6,r10
ram:0000c2dc  shl 0x2,r10
ram:0000c2de  mov r10,r11
ram:0000c2e0  mov 0xbb0a0,r16
ram:0000c2e6  mov r11,r17
ram:0000c2e8  add r16,r17
ram:0000c2ea  ld.w 0x0[r17],r15
ram:0000c2ee  ld.hu 0x10[r15],r13
ram:0000c2f2  andi 0x2,r13,r14
ram:0000c2f6  cmp r0,r14
ram:0000c2f8  bne 0x0000c2fe
ram:0000c2fa  mov 0x0,r11
ram:0000c2fc  br 0x0000c300
ram:0000c2fe  LAB_ram_0000c2fe: mov 0x1,r11
ram:0000c300  LAB_ram_0000c300: mov r11,r10
ram:0000c302  jmp [lp]
*/
