// CWodSlider_SetFlag7 @ ram:0008b55a  (140 bytes)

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
ram:0008b55a  zxb r7
ram:0008b55c  mov r7,r17
ram:0008b55e  cmp r0,r17
ram:0008b560  be 0x0008b5a4
ram:0008b562  movea 0xc,r6,r15
ram:0008b566  addi 0x6,r15,r16
ram:0008b56a  ld.bu 0x0[r16],r13
ram:0008b56e  andi 0x80,r13,r14
ram:0008b572  cmp r0,r14
ram:0008b574  bne 0x0008b5a4
ram:0008b576  movea 0xc,r6,r11
ram:0008b57a  addi 0x6,r11,r12
ram:0008b57e  movea 0xc,r6,r17
ram:0008b582  addi 0x6,r17,r10
ram:0008b586  ld.bu 0x0[r10],r16
ram:0008b58a  ori 0x80,r16,r15
ram:0008b58e  mov r15,r14
ram:0008b590  zxb r14
ram:0008b592  st.b r14,0x0[r12]
ram:0008b596  mov 0x4,r13
ram:0008b598  st.b r13,0x5[r6]
ram:0008b59c  mov 0x1,r12
ram:0008b59e  st.b r12,0x8[r6]
ram:0008b5a2  br 0x0008b5e4
ram:0008b5a4  LAB_ram_0008b5a4: movea 0xc,r6,r10
ram:0008b5a8  addi 0x6,r10,r11
ram:0008b5ac  ld.bu 0x0[r11],r16
ram:0008b5b0  andi 0x80,r16,r17
ram:0008b5b4  cmp r0,r17
ram:0008b5b6  be 0x0008b5e4
ram:0008b5b8  movea 0xc,r6,r14
ram:0008b5bc  addi 0x6,r14,r15
ram:0008b5c0  movea 0xc,r6,r12
ram:0008b5c4  addi 0x6,r12,r13
ram:0008b5c8  ld.bu 0x0[r13],r11
ram:0008b5cc  andi 0x7f,r11,r10
ram:0008b5d0  mov r10,r17
ram:0008b5d2  zxb r17
ram:0008b5d4  st.b r17,0x0[r15]
ram:0008b5d8  mov 0x4,r16
ram:0008b5da  st.b r16,0x5[r6]
ram:0008b5de  mov 0x1,r15
ram:0008b5e0  st.b r15,0x8[r6]
ram:0008b5e4  LAB_ram_0008b5e4: jmp [lp]
*/
