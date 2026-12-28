// FUN_ram_00077316 @ ram:00077316  (112 bytes)

void FUN_ram_00077316(int param_1)

{
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::RestartCalculation()+++\n");
  *(undefined1 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x34) = DAT_ram_01045708;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::RestartCalculation()---\n");
  return;
}


/* ---- disassembly ----
ram:00077316  add -0x8,sp
ram:00077318  st.w lp,0x4[sp]
ram:0007731c  st.w r29,0x0[sp]
ram:00077320  mov r6,r29
ram:00077322  mov 0xf,r6
ram:00077324  movea 0x20,r0,r7
ram:00077328  jarl 0x0002ea78,lp
ram:0007732c  mov 0xd54b0,r6
ram:00077332  jarl 0x0002eac0,lp
ram:00077336  mov 0x1,r17
ram:00077338  st.b r17,0x7c[r29]
ram:0007733c  movhi 0x104,r0,r16
ram:00077340  ld.w 0x5708[r16],r16
ram:00077344  st.w r16,0x34[r29]
ram:00077348  ld.w 0x64[r29],r10
ram:0007734c  addi 0x78,r10,r10
ram:00077350  ld.h 0x0[r10],r14
ram:00077354  mov r14,r15
ram:00077356  add r29,r15
ram:00077358  mov r15,r6
ram:0007735a  ld.w 0x4[r10],r13
ram:0007735e  mov 0x77366,lp
ram:00077364  jmp [r13]
ram:00077366  mov 0xf,r6
ram:00077368  movea 0x20,r0,r7
ram:0007736c  jarl 0x0002ea78,lp
ram:00077370  mov 0xd54d0,r6
ram:00077376  jarl 0x0002eac0,lp
ram:0007737a  ld.w 0x4[sp],lp
ram:0007737e  ld.w 0x0[sp],r29
ram:00077382  add 0x8,sp
ram:00077384  jmp [lp]
*/
