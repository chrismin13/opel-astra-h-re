// CWodSlider_SetFlag6 @ ram:0008aa20  (140 bytes)

/* Flag bit 6 */

void CWodSlider_SetFlag6(int param_1,char param_2)

{
  if ((param_2 == '\0') || ((*(byte *)(param_1 + 0x12) & 0x40) != 0)) {
    if ((*(byte *)(param_1 + 0x12) & 0x40) != 0) {
      *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xbf;
      *(undefined1 *)(param_1 + 5) = 4;
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  else {
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) | 0x40;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008aa20  zxb r7
ram:0008aa22  mov r7,r17
ram:0008aa24  cmp r0,r17
ram:0008aa26  be 0x0008aa6a
ram:0008aa28  movea 0xc,r6,r15
ram:0008aa2c  addi 0x6,r15,r16
ram:0008aa30  ld.bu 0x0[r16],r13
ram:0008aa34  andi 0x40,r13,r14
ram:0008aa38  cmp r0,r14
ram:0008aa3a  bne 0x0008aa6a
ram:0008aa3c  movea 0xc,r6,r11
ram:0008aa40  addi 0x6,r11,r12
ram:0008aa44  movea 0xc,r6,r17
ram:0008aa48  addi 0x6,r17,r10
ram:0008aa4c  ld.bu 0x0[r10],r16
ram:0008aa50  ori 0x40,r16,r15
ram:0008aa54  mov r15,r14
ram:0008aa56  zxb r14
ram:0008aa58  st.b r14,0x0[r12]
ram:0008aa5c  mov 0x4,r13
ram:0008aa5e  st.b r13,0x5[r6]
ram:0008aa62  mov 0x1,r12
ram:0008aa64  st.b r12,0x8[r6]
ram:0008aa68  br 0x0008aaaa
ram:0008aa6a  LAB_ram_0008aa6a: movea 0xc,r6,r10
ram:0008aa6e  addi 0x6,r10,r11
ram:0008aa72  ld.bu 0x0[r11],r16
ram:0008aa76  andi 0x40,r16,r17
ram:0008aa7a  cmp r0,r17
ram:0008aa7c  be 0x0008aaaa
ram:0008aa7e  movea 0xc,r6,r14
ram:0008aa82  addi 0x6,r14,r15
ram:0008aa86  movea 0xc,r6,r12
ram:0008aa8a  addi 0x6,r12,r13
ram:0008aa8e  ld.bu 0x0[r13],r11
ram:0008aa92  andi 0xbf,r11,r10
ram:0008aa96  mov r10,r17
ram:0008aa98  zxb r17
ram:0008aa9a  st.b r17,0x0[r15]
ram:0008aa9e  mov 0x4,r16
ram:0008aaa0  st.b r16,0x5[r6]
ram:0008aaa4  mov 0x1,r15
ram:0008aaa6  st.b r15,0x8[r6]
ram:0008aaaa  LAB_ram_0008aaaa: jmp [lp]
*/
