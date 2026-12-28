// FUN_ram_0008fc56 @ ram:0008fc56  (46 bytes)

void FUN_ram_0008fc56(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  return;
}


/* ---- disassembly ----
ram:0008fc56  add -0x4,sp
ram:0008fc58  st.w lp,0x0[sp]
ram:0008fc5c  mov r6,r11
ram:0008fc5e  ld.w 0x0[r11],r10
ram:0008fc62  addi 0x18,r10,r10
ram:0008fc66  ld.h 0x0[r10],r16
ram:0008fc6a  mov r16,r17
ram:0008fc6c  add r11,r17
ram:0008fc6e  mov r17,r6
ram:0008fc70  ld.w 0x4[r10],r15
ram:0008fc74  mov 0x8fc7c,lp
ram:0008fc7a  jmp [r15]
ram:0008fc7c  ld.w 0x0[sp],lp
ram:0008fc80  add 0x4,sp
ram:0008fc82  jmp [lp]
*/
