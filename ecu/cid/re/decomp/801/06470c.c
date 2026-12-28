// CTypewriter_Create @ ram:0006470c  (82 bytes)

/* places the window: x, y, w, h, flags, parent */

void CTypewriter_Create(int param_1,short param_2,short param_3,undefined2 param_4)

{
  if (*(char *)(param_1 + 0x29) == '\0') {
    CTypewriterBase_Create();
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1,(int)param_2,(int)param_3,
               param_4);
  }
  return;
}


/* ---- disassembly ----
ram:0006470c  add -0x10,sp
ram:0006470e  st.w lp,0xc[sp]
ram:00064712  sxh r7
ram:00064714  sxh r8
ram:00064716  mov r6,r12
ram:00064718  ld.bu 0x29[r12],r17
ram:0006471c  zxh r9
ram:0006471e  ld.hu 0x10[sp],r13
ram:00064722  ld.bu 0x14[sp],r10
ram:00064726  cmp r0,r17
ram:00064728  bne 0x0006473c
ram:0006472a  st.w r13,0x0[sp]
ram:0006472e  st.w r10,0x4[sp]
ram:00064732  st.w r0,0x8[sp]
ram:00064736  jarl 0x0006463e,lp
ram:0006473a  br 0x00064754
ram:0006473c  LAB_ram_0006473c: ld.w 0x2c[r12],r11
ram:00064740  ld.h 0x10[r11],r10
ram:00064744  ld.w 0x14[r11],r17
ram:00064748  mov 0x64754,lp
ram:0006474e  mov r10,r6
ram:00064750  add r12,r6
ram:00064752  jmp [r17]
ram:00064754  LAB_ram_00064754: ld.w 0xc[sp],lp
ram:00064758  addi 0x10,sp,sp
ram:0006475c  jmp [lp]
*/
