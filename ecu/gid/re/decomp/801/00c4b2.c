// FUN_ram_0000c4b2 @ ram:0000c4b2  (130 bytes)

undefined4 FUN_ram_0000c4b2(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0000a264();
  __disable_irq();
  (&DAT_ram_0104573c)[param_1 * 4] = (&DAT_ram_0104573c)[param_1 * 4] | 1;
  if ((uVar1 & 0x20) == 0) {
    __enable_irq();
  }
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x10) = 0x100;
  do {
  } while ((*(ushort *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x10) & 0x100) == 0);
  return 1;
}


/* ---- disassembly ----
ram:0000c4b2  add -0x8,sp
ram:0000c4b4  st.w lp,0x4[sp]
ram:0000c4b8  st.w r29,0x0[sp]
ram:0000c4bc  mov r6,r29
ram:0000c4be  jarl 0x0000a264,lp
ram:0000c4c2  mov r10,r11
ram:0000c4c4  di
ram:0000c4c8  mov r29,r16
ram:0000c4ca  shl 0x2,r16
ram:0000c4cc  mov r16,r17
ram:0000c4ce  mov 0x104573c,r14
ram:0000c4d4  mov r17,r15
ram:0000c4d6  add r14,r15
ram:0000c4d8  set1 0x0,0x0[r15]
ram:0000c4dc  andi 0x20,r11,r13
ram:0000c4e0  cmp r0,r13
ram:0000c4e2  bne 0x0000c4e8
ram:0000c4e4  ei
ram:0000c4e8  LAB_ram_0000c4e8: mov r29,r11
ram:0000c4ea  shl 0x2,r11
ram:0000c4ec  mov r11,r12
ram:0000c4ee  mov 0xc18c8,r17
ram:0000c4f4  mov r12,r10
ram:0000c4f6  add r17,r10
ram:0000c4f8  ld.w 0x0[r10],r16
ram:0000c4fc  movea 0x100,r0,r15
ram:0000c500  st.h r15,0x10[r16]
ram:0000c504  LAB_ram_0000c504: mov r29,r13
ram:0000c506  shl 0x2,r13
ram:0000c508  mov r13,r14
ram:0000c50a  mov 0xc18c8,r11
ram:0000c510  mov r14,r12
ram:0000c512  add r11,r12
ram:0000c514  ld.w 0x0[r12],r10
ram:0000c518  ld.hu 0x10[r10],r16
ram:0000c51c  andi 0x100,r16,r17
ram:0000c520  cmp r0,r17
ram:0000c522  be 0x0000c504
ram:0000c524  mov 0x1,r11
ram:0000c526  mov r11,r10
ram:0000c528  ld.w 0x4[sp],lp
ram:0000c52c  ld.w 0x0[sp],r29
ram:0000c530  add 0x8,sp
ram:0000c532  jmp [lp]
*/
