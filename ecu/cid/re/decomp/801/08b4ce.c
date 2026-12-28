// CWodSlider_SetFlag6 @ ram:0008b4ce  (140 bytes)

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
ram:0008b4ce  zxb r7
ram:0008b4d0  mov r7,r17
ram:0008b4d2  cmp r0,r17
ram:0008b4d4  be 0x0008b518
ram:0008b4d6  movea 0xc,r6,r15
ram:0008b4da  addi 0x6,r15,r16
ram:0008b4de  ld.bu 0x0[r16],r13
ram:0008b4e2  andi 0x40,r13,r14
ram:0008b4e6  cmp r0,r14
ram:0008b4e8  bne 0x0008b518
ram:0008b4ea  movea 0xc,r6,r11
ram:0008b4ee  addi 0x6,r11,r12
ram:0008b4f2  movea 0xc,r6,r17
ram:0008b4f6  addi 0x6,r17,r10
ram:0008b4fa  ld.bu 0x0[r10],r16
ram:0008b4fe  ori 0x40,r16,r15
ram:0008b502  mov r15,r14
ram:0008b504  zxb r14
ram:0008b506  st.b r14,0x0[r12]
ram:0008b50a  mov 0x4,r13
ram:0008b50c  st.b r13,0x5[r6]
ram:0008b510  mov 0x1,r12
ram:0008b512  st.b r12,0x8[r6]
ram:0008b516  br 0x0008b558
ram:0008b518  LAB_ram_0008b518: movea 0xc,r6,r10
ram:0008b51c  addi 0x6,r10,r11
ram:0008b520  ld.bu 0x0[r11],r16
ram:0008b524  andi 0x40,r16,r17
ram:0008b528  cmp r0,r17
ram:0008b52a  be 0x0008b558
ram:0008b52c  movea 0xc,r6,r14
ram:0008b530  addi 0x6,r14,r15
ram:0008b534  movea 0xc,r6,r12
ram:0008b538  addi 0x6,r12,r13
ram:0008b53c  ld.bu 0x0[r13],r11
ram:0008b540  andi 0xbf,r11,r10
ram:0008b544  mov r10,r17
ram:0008b546  zxb r17
ram:0008b548  st.b r17,0x0[r15]
ram:0008b54c  mov 0x4,r16
ram:0008b54e  st.b r16,0x5[r6]
ram:0008b552  mov 0x1,r15
ram:0008b554  st.b r15,0x8[r6]
ram:0008b558  LAB_ram_0008b558: jmp [lp]
*/
