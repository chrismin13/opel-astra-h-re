// FUN_ram_000673b0 @ ram:000673b0  (82 bytes)

undefined4 FUN_ram_000673b0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0005e97a(&DAT_ram_01028ae4,param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  FUN_ram_000672e0(param_1,1);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  FUN_ram_0006852e(param_1);
  return 1;
}


/* ---- disassembly ----
ram:000673b0  add -0x8,sp
ram:000673b2  st.w lp,0x4[sp]
ram:000673b6  st.w r29,0x0[sp]
ram:000673ba  mov r6,r29
ram:000673bc  movea 0x94,r29,r7
ram:000673c0  mov 0x1028ae4,r6
ram:000673c6  jarl 0x0005e97a,lp
ram:000673ca  st.w r10,0x90[r29]
ram:000673ce  mov r29,r6
ram:000673d0  mov 0x1,r7
ram:000673d2  jarl 0x000672e0,lp
ram:000673d6  ld.w 0x2c[r29],r10
ram:000673da  ld.h 0x10[r10],r16
ram:000673de  ld.w 0x14[r10],r15
ram:000673e2  mov 0x673ee,lp
ram:000673e8  mov r16,r6
ram:000673ea  add r29,r6
ram:000673ec  jmp [r15]
ram:000673ee  mov r29,r6
ram:000673f0  jarl 0x0006852e,lp
ram:000673f4  mov 0x1,r10
ram:000673f6  ld.w 0x0[sp],r29
ram:000673fa  ld.w 0x4[sp],lp
ram:000673fe  add 0x8,sp
ram:00067400  jmp [lp]
*/
