// CWodSlider_SetFlag0 @ ram:0008a8f2  (140 bytes)

/* Flag bit 0 */

void CWodSlider_SetFlag0(int param_1,char param_2)

{
  if ((param_2 == '\0') || ((*(byte *)(param_1 + 0x12) & 1) != 0)) {
    if ((*(byte *)(param_1 + 0x12) & 1) != 0) {
      *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xfe;
      *(undefined1 *)(param_1 + 5) = 4;
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  else {
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) | 1;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008a8f2  zxb r7
ram:0008a8f4  mov r7,r17
ram:0008a8f6  cmp r0,r17
ram:0008a8f8  be 0x0008a93c
ram:0008a8fa  movea 0xc,r6,r15
ram:0008a8fe  addi 0x6,r15,r16
ram:0008a902  ld.bu 0x0[r16],r13
ram:0008a906  andi 0x1,r13,r14
ram:0008a90a  cmp r0,r14
ram:0008a90c  bne 0x0008a93c
ram:0008a90e  movea 0xc,r6,r11
ram:0008a912  addi 0x6,r11,r12
ram:0008a916  movea 0xc,r6,r17
ram:0008a91a  addi 0x6,r17,r10
ram:0008a91e  ld.bu 0x0[r10],r16
ram:0008a922  ori 0x1,r16,r15
ram:0008a926  mov r15,r14
ram:0008a928  zxb r14
ram:0008a92a  st.b r14,0x0[r12]
ram:0008a92e  mov 0x4,r13
ram:0008a930  st.b r13,0x5[r6]
ram:0008a934  mov 0x1,r12
ram:0008a936  st.b r12,0x8[r6]
ram:0008a93a  br 0x0008a97c
ram:0008a93c  LAB_ram_0008a93c: movea 0xc,r6,r10
ram:0008a940  addi 0x6,r10,r11
ram:0008a944  ld.bu 0x0[r11],r16
ram:0008a948  andi 0x1,r16,r17
ram:0008a94c  cmp r0,r17
ram:0008a94e  be 0x0008a97c
ram:0008a950  movea 0xc,r6,r14
ram:0008a954  addi 0x6,r14,r15
ram:0008a958  movea 0xc,r6,r12
ram:0008a95c  addi 0x6,r12,r13
ram:0008a960  ld.bu 0x0[r13],r11
ram:0008a964  andi 0xfe,r11,r10
ram:0008a968  mov r10,r17
ram:0008a96a  zxb r17
ram:0008a96c  st.b r17,0x0[r15]
ram:0008a970  mov 0x4,r16
ram:0008a972  st.b r16,0x5[r6]
ram:0008a976  mov 0x1,r15
ram:0008a978  st.b r15,0x8[r6]
ram:0008a97c  LAB_ram_0008a97c: jmp [lp]
*/
