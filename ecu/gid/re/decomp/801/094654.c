// FUN_ram_00094654 @ ram:00094654  (46 bytes)

void FUN_ram_00094654(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  return;
}


/* ---- disassembly ----
ram:00094654  add -0x4,sp
ram:00094656  st.w lp,0x0[sp]
ram:0009465a  mov r6,r11
ram:0009465c  ld.w 0x0[r11],r10
ram:00094660  addi 0x18,r10,r10
ram:00094664  ld.h 0x0[r10],r16
ram:00094668  mov r16,r17
ram:0009466a  add r11,r17
ram:0009466c  mov r17,r6
ram:0009466e  ld.w 0x4[r10],r15
ram:00094672  mov 0x9467a,lp
ram:00094678  jmp [r15]
ram:0009467a  ld.w 0x0[sp],lp
ram:0009467e  add 0x4,sp
ram:00094680  jmp [lp]
*/
