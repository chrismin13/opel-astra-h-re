// CWodSlider_SetStep @ ram:0008ab38  (46 bytes)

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
ram:0008ab38  zxb r7
ram:0008ab3a  movea 0xc,r6,r16
ram:0008ab3e  addi 0x7,r16,r17
ram:0008ab42  ld.bu 0x0[r17],r15
ram:0008ab46  mov r7,r14
ram:0008ab48  cmp r14,r15
ram:0008ab4a  be 0x0008ab64
ram:0008ab4c  movea 0xc,r6,r12
ram:0008ab50  addi 0x7,r12,r13
ram:0008ab54  st.b r7,0x0[r13]
ram:0008ab58  mov 0x4,r11
ram:0008ab5a  st.b r11,0x5[r6]
ram:0008ab5e  mov 0x1,r10
ram:0008ab60  st.b r10,0x8[r6]
ram:0008ab64  LAB_ram_0008ab64: jmp [lp]
*/
