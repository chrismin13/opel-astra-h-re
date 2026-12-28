// CWodTextItem_AppendUtf16Z @ ram:0008a0ce  (92 bytes)

/* Appends up to the zero */

void CWodTextItem_AppendUtf16Z(int param_1,short *param_2)

{
  uint uVar1;
  
  for (uVar1 = 0; (*param_2 != 0 && ((int)uVar1 < (int)(0x80 - (uint)*(byte *)(param_1 + 5))));
      uVar1 = uVar1 + 1 & 0xff) {
    *(short *)((uVar1 + *(byte *)(param_1 + 5)) * 2 + param_1 + 0xc) = *param_2;
    param_2 = param_2 + 1;
  }
  *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + (char)uVar1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008a0ce  mov 0x0,r9
ram:0008a0d0  br 0x0008a0f8
ram:0008a0d2  LAB_ram_0008a0d2: ld.bu 0x5[r6],r17
ram:0008a0d6  mov r9,r16
ram:0008a0d8  mov r16,r15
ram:0008a0da  add r17,r15
ram:0008a0dc  mov r15,r13
ram:0008a0de  shl 0x1,r13
ram:0008a0e0  mov r13,r14
ram:0008a0e2  movea 0xc,r6,r11
ram:0008a0e6  mov r14,r12
ram:0008a0e8  add r11,r12
ram:0008a0ea  ld.hu 0x0[r7],r10
ram:0008a0ee  st.h r10,0x0[r12]
ram:0008a0f2  add 0x2,r7
ram:0008a0f4  add 0x1,r9
ram:0008a0f6  zxb r9
ram:0008a0f8  LAB_ram_0008a0f8: ld.hu 0x0[r7],r17
ram:0008a0fc  cmp r0,r17
ram:0008a0fe  bne 0x0008a102
ram:0008a100  br 0x0008a114
ram:0008a102  LAB_ram_0008a102: mov r9,r16
ram:0008a104  ld.bu 0x5[r6],r15
ram:0008a108  movea 0x80,r0,r13
ram:0008a10c  mov r13,r14
ram:0008a10e  sub r15,r14
ram:0008a110  cmp r14,r16
ram:0008a112  blt 0x0008a0d2
ram:0008a114  LAB_ram_0008a114: mov r9,r12
ram:0008a116  mov r12,r11
ram:0008a118  ld.bu 0x5[r6],r10
ram:0008a11c  add r11,r10
ram:0008a11e  st.b r10,0x5[r6]
ram:0008a122  mov 0x1,r17
ram:0008a124  st.b r17,0x8[r6]
ram:0008a128  jmp [lp]
*/
