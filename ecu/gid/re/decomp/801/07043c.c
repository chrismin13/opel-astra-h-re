// FUN_ram_0007043c @ ram:0007043c  (52 bytes)

void FUN_ram_0007043c(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:0007043c  add -0x4,sp
ram:0007043e  st.w lp,0x0[sp]
ram:00070442  mov r6,r11
ram:00070444  mov 0x1,r17
ram:00070446  st.b r17,0x38[r11]
ram:0007044a  ld.w 0x64[r11],r10
ram:0007044e  addi 0x78,r10,r10
ram:00070452  ld.h 0x0[r10],r15
ram:00070456  mov r15,r16
ram:00070458  add r11,r16
ram:0007045a  mov r16,r6
ram:0007045c  ld.w 0x4[r10],r14
ram:00070460  mov 0x70468,lp
ram:00070466  jmp [r14]
ram:00070468  ld.w 0x0[sp],lp
ram:0007046c  add 0x4,sp
ram:0007046e  jmp [lp]
*/
