// FUN_ram_00078dfc @ ram:00078dfc  (66 bytes)

void FUN_ram_00078dfc(int param_1)

{
  FUN_ram_00078e54(param_1);
  FUN_ram_00079706(param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  return;
}


/* ---- disassembly ----
ram:00078dfc  add -0x8,sp
ram:00078dfe  st.w lp,0x4[sp]
ram:00078e02  st.w r29,0x0[sp]
ram:00078e06  mov r6,r29
ram:00078e08  mov r29,r6
ram:00078e0a  jarl 0x00078e54,lp
ram:00078e0e  mov r29,r6
ram:00078e10  jarl 0x00079706,lp
ram:00078e14  ld.w 0x64[r29],r10
ram:00078e18  addi 0xb0,r10,r10
ram:00078e1c  ld.h 0x0[r10],r16
ram:00078e20  mov r16,r17
ram:00078e22  add r29,r17
ram:00078e24  mov r17,r6
ram:00078e26  ld.w 0x4[r10],r15
ram:00078e2a  mov 0x78e32,lp
ram:00078e30  jmp [r15]
ram:00078e32  ld.w 0x4[sp],lp
ram:00078e36  ld.w 0x0[sp],r29
ram:00078e3a  add 0x8,sp
ram:00078e3c  jmp [lp]
*/
