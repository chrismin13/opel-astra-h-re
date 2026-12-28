// CSpeed_Reset @ ram:00082698  (118 bytes)

/* Start state 6, next calculation B86h = 2950 ticks later */

void CSpeed_Reset(int param_1)

{
  CBcFunction_Init(param_1,*(undefined4 *)(param_1 + 0x34));
  CBcFunction_SetState(param_1,6);
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  *(int *)(param_1 + 0x50) = DAT_ram_010d48d4 + 0xb86;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:00082698  add -0x8,sp
ram:0008269a  st.w lp,0x4[sp]
ram:0008269e  st.w r29,0x0[sp]
ram:000826a2  mov r6,r29
ram:000826a4  mov r29,r6
ram:000826a6  ld.w 0x34[r29],r7
ram:000826aa  jarl 0x0006f250,lp
ram:000826ae  mov r29,r6
ram:000826b0  mov 0x6,r7
ram:000826b2  jarl 0x0006f9c2,lp
ram:000826b6  ld.w 0x64[r29],r10
ram:000826ba  addi 0x58,r10,r10
ram:000826be  ld.h 0x0[r10],r16
ram:000826c2  mov r16,r17
ram:000826c4  add r29,r17
ram:000826c6  mov r17,r6
ram:000826c8  ld.w 0x4[r10],r15
ram:000826cc  mov 0x826d4,lp
ram:000826d2  jmp [r15]
ram:000826d4  movhi 0x10d,r0,r13
ram:000826d8  ld.w 0x48d4[r13],r13
ram:000826dc  addi 0xb86,r13,r14
ram:000826e0  st.w r14,0x50[r29]
ram:000826e4  ld.w 0x64[r29],r10
ram:000826e8  addi 0x68,r10,r10
ram:000826ec  ld.h 0x0[r10],r11
ram:000826f0  mov r11,r12
ram:000826f2  add r29,r12
ram:000826f4  mov r12,r6
ram:000826f6  ld.w 0x4[r10],r10
ram:000826fa  mov 0x82702,lp
ram:00082700  jmp [r10]
ram:00082702  ld.w 0x4[sp],lp
ram:00082706  ld.w 0x0[sp],r29
ram:0008270a  add 0x8,sp
ram:0008270c  jmp [lp]
*/
