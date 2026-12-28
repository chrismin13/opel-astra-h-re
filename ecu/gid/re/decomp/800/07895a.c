// FUN_ram_0007895a @ ram:0007895a  (66 bytes)

void FUN_ram_0007895a(int param_1)

{
  FUN_ram_000789b2(param_1);
  FUN_ram_00079264(param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  return;
}


/* ---- disassembly ----
ram:0007895a  add -0x8,sp
ram:0007895c  st.w lp,0x4[sp]
ram:00078960  st.w r29,0x0[sp]
ram:00078964  mov r6,r29
ram:00078966  mov r29,r6
ram:00078968  jarl 0x000789b2,lp
ram:0007896c  mov r29,r6
ram:0007896e  jarl 0x00079264,lp
ram:00078972  ld.w 0x64[r29],r10
ram:00078976  addi 0xb0,r10,r10
ram:0007897a  ld.h 0x0[r10],r16
ram:0007897e  mov r16,r17
ram:00078980  add r29,r17
ram:00078982  mov r17,r6
ram:00078984  ld.w 0x4[r10],r15
ram:00078988  mov 0x78990,lp
ram:0007898e  jmp [r15]
ram:00078990  ld.w 0x4[sp],lp
ram:00078994  ld.w 0x0[sp],r29
ram:00078998  add 0x8,sp
ram:0007899a  jmp [lp]
*/
