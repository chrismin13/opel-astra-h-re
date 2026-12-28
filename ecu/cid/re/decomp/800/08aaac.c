// CWodSlider_SetFlag7 @ ram:0008aaac  (140 bytes)

/* Flag bit 7 */

void CWodSlider_SetFlag7(int param_1,char param_2)

{
  if ((param_2 == '\0') || ((*(byte *)(param_1 + 0x12) & 0x80) != 0)) {
    if ((*(byte *)(param_1 + 0x12) & 0x80) != 0) {
      *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0x7f;
      *(undefined1 *)(param_1 + 5) = 4;
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  else {
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) | 0x80;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008aaac  zxb r7
ram:0008aaae  mov r7,r17
ram:0008aab0  cmp r0,r17
ram:0008aab2  be 0x0008aaf6
ram:0008aab4  movea 0xc,r6,r15
ram:0008aab8  addi 0x6,r15,r16
ram:0008aabc  ld.bu 0x0[r16],r13
ram:0008aac0  andi 0x80,r13,r14
ram:0008aac4  cmp r0,r14
ram:0008aac6  bne 0x0008aaf6
ram:0008aac8  movea 0xc,r6,r11
ram:0008aacc  addi 0x6,r11,r12
ram:0008aad0  movea 0xc,r6,r17
ram:0008aad4  addi 0x6,r17,r10
ram:0008aad8  ld.bu 0x0[r10],r16
ram:0008aadc  ori 0x80,r16,r15
ram:0008aae0  mov r15,r14
ram:0008aae2  zxb r14
ram:0008aae4  st.b r14,0x0[r12]
ram:0008aae8  mov 0x4,r13
ram:0008aaea  st.b r13,0x5[r6]
ram:0008aaee  mov 0x1,r12
ram:0008aaf0  st.b r12,0x8[r6]
ram:0008aaf4  br 0x0008ab36
ram:0008aaf6  LAB_ram_0008aaf6: movea 0xc,r6,r10
ram:0008aafa  addi 0x6,r10,r11
ram:0008aafe  ld.bu 0x0[r11],r16
ram:0008ab02  andi 0x80,r16,r17
ram:0008ab06  cmp r0,r17
ram:0008ab08  be 0x0008ab36
ram:0008ab0a  movea 0xc,r6,r14
ram:0008ab0e  addi 0x6,r14,r15
ram:0008ab12  movea 0xc,r6,r12
ram:0008ab16  addi 0x6,r12,r13
ram:0008ab1a  ld.bu 0x0[r13],r11
ram:0008ab1e  andi 0x7f,r11,r10
ram:0008ab22  mov r10,r17
ram:0008ab24  zxb r17
ram:0008ab26  st.b r17,0x0[r15]
ram:0008ab2a  mov 0x4,r16
ram:0008ab2c  st.b r16,0x5[r6]
ram:0008ab30  mov 0x1,r15
ram:0008ab32  st.b r15,0x8[r6]
ram:0008ab36  LAB_ram_0008ab36: jmp [lp]
*/
