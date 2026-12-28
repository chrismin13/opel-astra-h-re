// FUN_ram_0007530c @ ram:0007530c  (52 bytes)

void FUN_ram_0007530c(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:0007530c  add -0x4,sp
ram:0007530e  st.w lp,0x0[sp]
ram:00075312  mov r6,r11
ram:00075314  mov 0x1,r17
ram:00075316  st.b r17,0x38[r11]
ram:0007531a  ld.w 0x64[r11],r10
ram:0007531e  addi 0x78,r10,r10
ram:00075322  ld.h 0x0[r10],r15
ram:00075326  mov r15,r16
ram:00075328  add r11,r16
ram:0007532a  mov r16,r6
ram:0007532c  ld.w 0x4[r10],r14
ram:00075330  mov 0x75338,lp
ram:00075336  jmp [r14]
ram:00075338  ld.w 0x0[sp],lp
ram:0007533c  add 0x4,sp
ram:0007533e  jmp [lp]
*/
