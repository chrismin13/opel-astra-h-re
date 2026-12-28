// FUN_ram_0008c1e6 @ ram:0008c1e6  (140 bytes)

void FUN_ram_0008c1e6(int param_1,char param_2)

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
ram:0008c1e6  zxb r7
ram:0008c1e8  mov r7,r17
ram:0008c1ea  cmp r0,r17
ram:0008c1ec  be 0x0008c230
ram:0008c1ee  movea 0xc,r6,r15
ram:0008c1f2  addi 0x6,r15,r16
ram:0008c1f6  ld.bu 0x0[r16],r13
ram:0008c1fa  andi 0x1,r13,r14
ram:0008c1fe  cmp r0,r14
ram:0008c200  bne 0x0008c230
ram:0008c202  movea 0xc,r6,r11
ram:0008c206  addi 0x6,r11,r12
ram:0008c20a  movea 0xc,r6,r17
ram:0008c20e  addi 0x6,r17,r10
ram:0008c212  ld.bu 0x0[r10],r16
ram:0008c216  ori 0x1,r16,r15
ram:0008c21a  mov r15,r14
ram:0008c21c  zxb r14
ram:0008c21e  st.b r14,0x0[r12]
ram:0008c222  mov 0x4,r13
ram:0008c224  st.b r13,0x5[r6]
ram:0008c228  mov 0x1,r12
ram:0008c22a  st.b r12,0x8[r6]
ram:0008c22e  br 0x0008c270
ram:0008c230  LAB_ram_0008c230: movea 0xc,r6,r10
ram:0008c234  addi 0x6,r10,r11
ram:0008c238  ld.bu 0x0[r11],r16
ram:0008c23c  andi 0x1,r16,r17
ram:0008c240  cmp r0,r17
ram:0008c242  be 0x0008c270
ram:0008c244  movea 0xc,r6,r14
ram:0008c248  addi 0x6,r14,r15
ram:0008c24c  movea 0xc,r6,r12
ram:0008c250  addi 0x6,r12,r13
ram:0008c254  ld.bu 0x0[r13],r11
ram:0008c258  andi 0xfe,r11,r10
ram:0008c25c  mov r10,r17
ram:0008c25e  zxb r17
ram:0008c260  st.b r17,0x0[r15]
ram:0008c264  mov 0x4,r16
ram:0008c266  st.b r16,0x5[r6]
ram:0008c26a  mov 0x1,r15
ram:0008c26c  st.b r15,0x8[r6]
ram:0008c270  LAB_ram_0008c270: jmp [lp]
*/
