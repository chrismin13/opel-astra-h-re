// FUN_ram_000788b0 @ ram:000788b0  (120 bytes)

void FUN_ram_000788b0(int param_1)

{
  FUN_ram_000788a6(param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  FUN_ram_00070a1e(param_1,*(undefined4 *)(param_1 + 0x34));
  FUN_ram_00071190(param_1,6);
  *(undefined4 *)(param_1 + 0x50) = DAT_ram_01045708;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:000788b0  add -0x8,sp
ram:000788b2  st.w lp,0x4[sp]
ram:000788b6  st.w r29,0x0[sp]
ram:000788ba  mov r6,r29
ram:000788bc  mov r29,r6
ram:000788be  jarl 0x000788a6,lp
ram:000788c2  ld.w 0x64[r29],r10
ram:000788c6  addi 0xa8,r10,r10
ram:000788ca  ld.h 0x0[r10],r16
ram:000788ce  mov r16,r17
ram:000788d0  add r29,r17
ram:000788d2  mov r17,r6
ram:000788d4  ld.w 0x4[r10],r15
ram:000788d8  mov 0x788e0,lp
ram:000788de  jmp [r15]
ram:000788e0  mov r29,r6
ram:000788e2  ld.w 0x34[r29],r7
ram:000788e6  jarl 0x00070a1e,lp
ram:000788ea  mov r29,r6
ram:000788ec  mov 0x6,r7
ram:000788ee  jarl 0x00071190,lp
ram:000788f2  movhi 0x104,r0,r14
ram:000788f6  ld.w 0x5708[r14],r14
ram:000788fa  st.w r14,0x50[r29]
ram:000788fe  ld.w 0x64[r29],r10
ram:00078902  addi 0x68,r10,r10
ram:00078906  ld.h 0x0[r10],r12
ram:0007890a  mov r12,r13
ram:0007890c  add r29,r13
ram:0007890e  mov r13,r6
ram:00078910  ld.w 0x4[r10],r11
ram:00078914  mov 0x7891c,lp
ram:0007891a  jmp [r11]
ram:0007891c  ld.w 0x4[sp],lp
ram:00078920  ld.w 0x0[sp],r29
ram:00078924  add 0x8,sp
ram:00078926  jmp [lp]
*/
