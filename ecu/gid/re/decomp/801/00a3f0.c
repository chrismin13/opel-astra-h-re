// FUN_ram_0000a3f0 @ ram:0000a3f0  (310 bytes)

void FUN_ram_0000a3f0(int param_1)

{
  uint uVar1;
  
  (&DAT_ram_01003078)[param_1] = (&DAT_ram_01003078)[param_1] + -1;
  if ((&DAT_ram_01003078)[param_1] == 0) {
    uVar1 = FUN_ram_0000a264();
    __disable_irq();
    *(ushort *)PTR_DAT_ram_fffff102_ram_000c18f0 =
         *(ushort *)(&DAT_ram_0100306e + param_1 * 4) |
         ~*(ushort *)((int)&PTR_LAB_ram_00008000_ram_000c18f4 + param_1 * 2) &
         *(ushort *)PTR_DAT_ram_fffff102_ram_000c18f0;
    if ((uVar1 & 0x20) == 0) {
      __enable_irq();
    }
    uVar1 = FUN_ram_0000a264();
    __disable_irq();
    *(ushort *)PTR_DAT_ram_fffff104_ram_000c18f8 =
         *(ushort *)(&DAT_ram_01003070 + param_1 * 4) |
         ~*(ushort *)(&DAT_ram_000c18fc + param_1 * 2) &
         *(ushort *)PTR_DAT_ram_fffff104_ram_000c18f8;
    if ((uVar1 & 0x20) == 0) {
      __enable_irq();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000a3f0  add -0x8,sp
ram:0000a3f2  st.w lp,0x4[sp]
ram:0000a3f6  st.w r29,0x0[sp]
ram:0000a3fa  mov r6,r29
ram:0000a3fc  mov r29,r16
ram:0000a3fe  shl 0x2,r16
ram:0000a400  mov r16,r17
ram:0000a402  mov 0x1003078,r14
ram:0000a408  mov r17,r15
ram:0000a40a  add r14,r15
ram:0000a40c  ld.w 0x0[r15],r13
ram:0000a410  add -0x1,r13
ram:0000a412  st.w r13,0x0[r15]
ram:0000a416  mov r29,r11
ram:0000a418  shl 0x2,r11
ram:0000a41a  mov r11,r12
ram:0000a41c  mov 0x1003078,r17
ram:0000a422  mov r12,r10
ram:0000a424  add r17,r10
ram:0000a426  ld.w 0x0[r10],r16
ram:0000a42a  cmp r0,r16
ram:0000a42c  bne 0x0000a51a
ram:0000a42e  jarl 0x0000a264,lp
ram:0000a432  mov r10,r9
ram:0000a434  di
ram:0000a438  movhi 0xc,r0,r15
ram:0000a43c  ld.w 0x18f0[r15],r15
ram:0000a440  movhi 0xc,r0,r14
ram:0000a444  ld.w 0x18f0[r14],r14
ram:0000a448  ld.hu 0x0[r14],r13
ram:0000a44c  mov r29,r11
ram:0000a44e  shl 0x1,r11
ram:0000a450  mov r11,r12
ram:0000a452  mov 0xc18f4,r17
ram:0000a458  mov r12,r10
ram:0000a45a  add r17,r10
ram:0000a45c  ld.hu 0x0[r10],r16
ram:0000a460  not r16,r14
ram:0000a462  mov r14,r12
ram:0000a464  and r13,r12
ram:0000a466  mov r29,r10
ram:0000a468  shl 0x1,r10
ram:0000a46a  mov r10,r11
ram:0000a46c  mov r11,r16
ram:0000a46e  shl 0x1,r16
ram:0000a470  mov r16,r17
ram:0000a472  mov 0x100306e,r13
ram:0000a478  mov r17,r14
ram:0000a47a  add r13,r14
ram:0000a47c  ld.hu 0x0[r14],r11
ram:0000a480  mov r11,r10
ram:0000a482  or r12,r10
ram:0000a484  mov r10,r17
ram:0000a486  zxh r17
ram:0000a488  st.h r17,0x0[r15]
ram:0000a48c  andi 0x20,r9,r16
ram:0000a490  cmp r0,r16
ram:0000a492  bne 0x0000a498
ram:0000a494  ei
ram:0000a498  LAB_ram_0000a498: jarl 0x0000a264,lp
ram:0000a49c  mov r10,r9
ram:0000a49e  di
ram:0000a4a2  mov 0xc18f0,r14
ram:0000a4a8  addi 0x8,r14,r15
ram:0000a4ac  ld.w 0x0[r15],r13
ram:0000a4b0  mov 0xc18f0,r11
ram:0000a4b6  addi 0x8,r11,r12
ram:0000a4ba  ld.w 0x0[r12],r10
ram:0000a4be  ld.hu 0x0[r10],r17
ram:0000a4c2  mov 0xc18f0,r15
ram:0000a4c8  addi 0x8,r15,r16
ram:0000a4cc  mov r29,r12
ram:0000a4ce  shl 0x1,r12
ram:0000a4d0  mov r12,r14
ram:0000a4d2  movea 0x4,r16,r10
ram:0000a4d6  mov r14,r11
ram:0000a4d8  add r10,r11
ram:0000a4da  ld.hu 0x0[r11],r16
ram:0000a4de  not r16,r15
ram:0000a4e0  mov r15,r14
ram:0000a4e2  and r17,r14
ram:0000a4e4  mov 0x100306e,r11
ram:0000a4ea  addi 0x2,r11,r12
ram:0000a4ee  mov r29,r17
ram:0000a4f0  shl 0x1,r17
ram:0000a4f2  mov r17,r10
ram:0000a4f4  mov r10,r15
ram:0000a4f6  shl 0x1,r15
ram:0000a4f8  mov r15,r16
ram:0000a4fa  mov r16,r11
ram:0000a4fc  add r12,r11
ram:0000a4fe  ld.hu 0x0[r11],r10
ram:0000a502  mov r10,r17
ram:0000a504  or r14,r17
ram:0000a506  mov r17,r16
ram:0000a508  zxh r16
ram:0000a50a  st.h r16,0x0[r13]
ram:0000a50e  andi 0x20,r9,r15
ram:0000a512  cmp r0,r15
ram:0000a514  bne 0x0000a51a
ram:0000a516  ei
ram:0000a51a  LAB_ram_0000a51a: ld.w 0x4[sp],lp
ram:0000a51e  ld.w 0x0[sp],r29
ram:0000a522  add 0x8,sp
ram:0000a524  jmp [lp]
*/
