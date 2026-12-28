// CTripDistance_RestartCalculation @ ram:00073a56  (52 bytes)

/* Restarts the counter after a signal loss */

void CTripDistance_RestartCalculation(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:00073a56  add -0x4,sp
ram:00073a58  st.w lp,0x0[sp]
ram:00073a5c  mov r6,r11
ram:00073a5e  mov 0x1,r17
ram:00073a60  st.b r17,0x38[r11]
ram:00073a64  ld.w 0x64[r11],r10
ram:00073a68  addi 0x78,r10,r10
ram:00073a6c  ld.h 0x0[r10],r15
ram:00073a70  mov r15,r16
ram:00073a72  add r11,r16
ram:00073a74  mov r16,r6
ram:00073a76  ld.w 0x4[r10],r14
ram:00073a7a  mov 0x73a82,lp
ram:00073a80  jmp [r14]
ram:00073a82  ld.w 0x0[sp],lp
ram:00073a86  add 0x4,sp
ram:00073a88  jmp [lp]
*/
