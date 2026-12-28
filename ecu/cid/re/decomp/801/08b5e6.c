// CWodSlider_SetStep @ ram:0008b5e6  (46 bytes)

/* Step byte; inferred: read in the code, not tried in the emulator */

void CWodSlider_SetStep(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x13) != param_2) {
    *(char *)(param_1 + 0x13) = param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b5e6  zxb r7
ram:0008b5e8  movea 0xc,r6,r16
ram:0008b5ec  addi 0x7,r16,r17
ram:0008b5f0  ld.bu 0x0[r17],r15
ram:0008b5f4  mov r7,r14
ram:0008b5f6  cmp r14,r15
ram:0008b5f8  be 0x0008b612
ram:0008b5fa  movea 0xc,r6,r12
ram:0008b5fe  addi 0x7,r12,r13
ram:0008b602  st.b r7,0x0[r13]
ram:0008b606  mov 0x4,r11
ram:0008b608  st.b r11,0x5[r6]
ram:0008b60c  mov 0x1,r10
ram:0008b60e  st.b r10,0x8[r6]
ram:0008b612  LAB_ram_0008b612: jmp [lp]
*/
