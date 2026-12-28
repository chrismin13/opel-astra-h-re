// FUN_ram_0003b7a8 @ ram:0003b7a8  (214 bytes)

void FUN_ram_0003b7a8(short param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                     undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  *param_3 = *(undefined4 *)(&DAT_ram_010579fc + param_2 * 0x14 + param_1 * 0x27c);
  iVar1 = param_2 * 0x14 + param_1 * 0x27c;
  *param_4 = *(undefined4 *)(&DAT_ram_010579d8 + iVar1 + 0x28);
  param_4[1] = *(undefined4 *)(&DAT_ram_010579d8 + iVar1 + 0x2c);
  *param_5 = *(undefined4 *)(param_2 * 0x14 + param_1 * 0x27c + 0x1057a08);
  *param_6 = *(undefined4 *)(param_2 * 0x14 + param_1 * 0x27c + 0x1057a0c);
  return;
}


/* ---- disassembly ----
ram:0003b7a8  add -0x8,sp
ram:0003b7aa  st.w r28,0x4[sp]
ram:0003b7ae  st.w r29,0x0[sp]
ram:0003b7b2  zxh r7
ram:0003b7b4  ld.w 0x8[sp],r29
ram:0003b7b8  ld.w 0xc[sp],r28
ram:0003b7bc  mov r6,r17
ram:0003b7be  sxh r17
ram:0003b7c0  mulhi 0x27c,r17,r16
ram:0003b7c4  mov 0x10579d8,r14
ram:0003b7ca  mov r16,r15
ram:0003b7cc  add r14,r15
ram:0003b7ce  mov r7,r12
ram:0003b7d0  mul 0x14,r12,r0
ram:0003b7d4  mov r12,r13
ram:0003b7d6  movea 0x24,r15,r10
ram:0003b7da  mov r13,r11
ram:0003b7dc  add r10,r11
ram:0003b7de  ld.w 0x0[r11],r17
ram:0003b7e2  st.w r17,0x0[r8]
ram:0003b7e6  mov r6,r16
ram:0003b7e8  sxh r16
ram:0003b7ea  mulhi 0x27c,r16,r15
ram:0003b7ee  mov 0x10579d8,r13
ram:0003b7f4  mov r15,r14
ram:0003b7f6  add r13,r14
ram:0003b7f8  mov r7,r11
ram:0003b7fa  mul 0x14,r11,r0
ram:0003b7fe  mov r11,r12
ram:0003b800  movea 0x24,r14,r17
ram:0003b804  mov r12,r10
ram:0003b806  add r17,r10
ram:0003b808  movea 0x4,r10,r16
ram:0003b80c  mov r9,r15
ram:0003b80e  ld.w 0x0[r16],r14
ram:0003b812  st.w r14,0x0[r15]
ram:0003b816  ld.w 0x4[r16],r13
ram:0003b81a  st.w r13,0x4[r15]
ram:0003b81e  mov r6,r12
ram:0003b820  sxh r12
ram:0003b822  mulhi 0x27c,r12,r11
ram:0003b826  mov 0x10579d8,r17
ram:0003b82c  mov r11,r10
ram:0003b82e  add r17,r10
ram:0003b830  mov r7,r15
ram:0003b832  mul 0x14,r15,r0
ram:0003b836  mov r15,r16
ram:0003b838  movea 0x24,r10,r13
ram:0003b83c  mov r16,r14
ram:0003b83e  add r13,r14
ram:0003b840  ld.w 0xc[r14],r12
ram:0003b844  st.w r12,0x0[r29]
ram:0003b848  mov r6,r11
ram:0003b84a  sxh r11
ram:0003b84c  mulhi 0x27c,r11,r10
ram:0003b850  mov 0x10579d8,r16
ram:0003b856  mov r10,r17
ram:0003b858  add r16,r17
ram:0003b85a  mov r7,r14
ram:0003b85c  mul 0x14,r14,r0
ram:0003b860  mov r14,r15
ram:0003b862  movea 0x24,r17,r12
ram:0003b866  mov r15,r13
ram:0003b868  add r12,r13
ram:0003b86a  ld.w 0x10[r13],r11
ram:0003b86e  st.w r11,0x0[r28]
ram:0003b872  ld.w 0x0[sp],r29
ram:0003b876  ld.w 0x4[sp],r28
ram:0003b87a  add 0x8,sp
ram:0003b87c  jmp [lp]
*/
