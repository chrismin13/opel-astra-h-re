// CWodTextItem_AppendUtf16Z @ ram:0008ab7c  (92 bytes)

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
ram:0008ab7c  mov 0x0,r9
ram:0008ab7e  br 0x0008aba6
ram:0008ab80  LAB_ram_0008ab80: ld.bu 0x5[r6],r17
ram:0008ab84  mov r9,r16
ram:0008ab86  mov r16,r15
ram:0008ab88  add r17,r15
ram:0008ab8a  mov r15,r13
ram:0008ab8c  shl 0x1,r13
ram:0008ab8e  mov r13,r14
ram:0008ab90  movea 0xc,r6,r11
ram:0008ab94  mov r14,r12
ram:0008ab96  add r11,r12
ram:0008ab98  ld.hu 0x0[r7],r10
ram:0008ab9c  st.h r10,0x0[r12]
ram:0008aba0  add 0x2,r7
ram:0008aba2  add 0x1,r9
ram:0008aba4  zxb r9
ram:0008aba6  LAB_ram_0008aba6: ld.hu 0x0[r7],r17
ram:0008abaa  cmp r0,r17
ram:0008abac  bne 0x0008abb0
ram:0008abae  br 0x0008abc2
ram:0008abb0  LAB_ram_0008abb0: mov r9,r16
ram:0008abb2  ld.bu 0x5[r6],r15
ram:0008abb6  movea 0x80,r0,r13
ram:0008abba  mov r13,r14
ram:0008abbc  sub r15,r14
ram:0008abbe  cmp r14,r16
ram:0008abc0  blt 0x0008ab80
ram:0008abc2  LAB_ram_0008abc2: mov r9,r12
ram:0008abc4  mov r12,r11
ram:0008abc6  ld.bu 0x5[r6],r10
ram:0008abca  add r11,r10
ram:0008abcc  st.b r10,0x5[r6]
ram:0008abd0  mov 0x1,r17
ram:0008abd2  st.b r17,0x8[r6]
ram:0008abd6  jmp [lp]
*/
