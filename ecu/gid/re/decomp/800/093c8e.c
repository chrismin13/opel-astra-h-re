// FUN_ram_00093c8e @ ram:00093c8e  (46 bytes)

void FUN_ram_00093c8e(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  return;
}


/* ---- disassembly ----
ram:00093c8e  add -0x4,sp
ram:00093c90  st.w lp,0x0[sp]
ram:00093c94  mov r6,r11
ram:00093c96  ld.w 0x0[r11],r10
ram:00093c9a  addi 0x18,r10,r10
ram:00093c9e  ld.h 0x0[r10],r16
ram:00093ca2  mov r16,r17
ram:00093ca4  add r11,r17
ram:00093ca6  mov r17,r6
ram:00093ca8  ld.w 0x4[r10],r15
ram:00093cac  mov 0x93cb4,lp
ram:00093cb2  jmp [r15]
ram:00093cb4  ld.w 0x0[sp],lp
ram:00093cb8  add 0x4,sp
ram:00093cba  jmp [lp]
*/
