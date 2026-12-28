// FUN_ram_000755b8 @ ram:000755b8  (126 bytes)

void FUN_ram_000755b8(int param_1)

{
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  FUN_ram_00070962(param_1,*(undefined4 *)(param_1 + 0x34));
  FUN_ram_000710d4(param_1,6);
  *(undefined4 *)(param_1 + 0x50) = DAT_ram_01044de0;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:000755b8  add -0x8,sp
ram:000755ba  st.w lp,0x4[sp]
ram:000755be  st.w r29,0x0[sp]
ram:000755c2  mov r6,r29
ram:000755c4  st.h r0,0x70[r29]
ram:000755c8  st.w r0,0x68[r29]
ram:000755cc  st.w r0,0x6c[r29]
ram:000755d0  ld.w 0x64[r29],r10
ram:000755d4  addi 0x58,r10,r10
ram:000755d8  ld.h 0x0[r10],r16
ram:000755dc  mov r16,r17
ram:000755de  add r29,r17
ram:000755e0  mov r17,r6
ram:000755e2  ld.w 0x4[r10],r15
ram:000755e6  mov 0x755ee,lp
ram:000755ec  jmp [r15]
ram:000755ee  mov r29,r6
ram:000755f0  ld.w 0x34[r29],r7
ram:000755f4  jarl 0x00070962,lp
ram:000755f8  mov r29,r6
ram:000755fa  mov 0x6,r7
ram:000755fc  jarl 0x000710d4,lp
ram:00075600  movhi 0x104,r0,r14
ram:00075604  ld.w 0x4de0[r14],r14
ram:00075608  st.w r14,0x50[r29]
ram:0007560c  ld.w 0x64[r29],r10
ram:00075610  addi 0x68,r10,r10
ram:00075614  ld.h 0x0[r10],r12
ram:00075618  mov r12,r13
ram:0007561a  add r29,r13
ram:0007561c  mov r13,r6
ram:0007561e  ld.w 0x4[r10],r11
ram:00075622  mov 0x7562a,lp
ram:00075628  jmp [r11]
ram:0007562a  ld.w 0x4[sp],lp
ram:0007562e  ld.w 0x0[sp],r29
ram:00075632  add 0x8,sp
ram:00075634  jmp [lp]
*/
