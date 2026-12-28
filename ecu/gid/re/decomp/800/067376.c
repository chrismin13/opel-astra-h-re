// FUN_ram_00067376 @ ram:00067376  (82 bytes)

undefined4 FUN_ram_00067376(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0005e940(&DAT_ram_010289b4,param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  FUN_ram_000672a6(param_1,1);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  FUN_ram_000684f4(param_1);
  return 1;
}


/* ---- disassembly ----
ram:00067376  add -0x8,sp
ram:00067378  st.w lp,0x4[sp]
ram:0006737c  st.w r29,0x0[sp]
ram:00067380  mov r6,r29
ram:00067382  movea 0x94,r29,r7
ram:00067386  mov 0x10289b4,r6
ram:0006738c  jarl 0x0005e940,lp
ram:00067390  st.w r10,0x90[r29]
ram:00067394  mov r29,r6
ram:00067396  mov 0x1,r7
ram:00067398  jarl 0x000672a6,lp
ram:0006739c  ld.w 0x2c[r29],r10
ram:000673a0  ld.h 0x10[r10],r16
ram:000673a4  ld.w 0x14[r10],r15
ram:000673a8  mov 0x673b4,lp
ram:000673ae  mov r16,r6
ram:000673b0  add r29,r6
ram:000673b2  jmp [r15]
ram:000673b4  mov r29,r6
ram:000673b6  jarl 0x000684f4,lp
ram:000673ba  mov 0x1,r10
ram:000673bc  ld.w 0x0[sp],r29
ram:000673c0  ld.w 0x4[sp],lp
ram:000673c4  add 0x8,sp
ram:000673c6  jmp [lp]
*/
