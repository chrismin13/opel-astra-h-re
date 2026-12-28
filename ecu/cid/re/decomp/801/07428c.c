// CTripDistance_Reset @ ram:0007428c  (126 bytes)

/* Sets 0 and shows 0.0 at once */

void CTripDistance_Reset(int param_1)

{
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  CBcFunction_Init(param_1,*(undefined4 *)(param_1 + 0x34));
  CBcFunction_SetState(param_1,6);
  *(undefined4 *)(param_1 + 0x50) = DAT_ram_010d48d4;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:0007428c  add -0x8,sp
ram:0007428e  st.w lp,0x4[sp]
ram:00074292  st.w r29,0x0[sp]
ram:00074296  mov r6,r29
ram:00074298  st.h r0,0x70[r29]
ram:0007429c  st.w r0,0x68[r29]
ram:000742a0  st.w r0,0x6c[r29]
ram:000742a4  ld.w 0x64[r29],r10
ram:000742a8  addi 0x58,r10,r10
ram:000742ac  ld.h 0x0[r10],r16
ram:000742b0  mov r16,r17
ram:000742b2  add r29,r17
ram:000742b4  mov r17,r6
ram:000742b6  ld.w 0x4[r10],r15
ram:000742ba  mov 0x742c2,lp
ram:000742c0  jmp [r15]
ram:000742c2  mov r29,r6
ram:000742c4  ld.w 0x34[r29],r7
ram:000742c8  jarl 0x0006f250,lp
ram:000742cc  mov r29,r6
ram:000742ce  mov 0x6,r7
ram:000742d0  jarl 0x0006f9c2,lp
ram:000742d4  movhi 0x10d,r0,r14
ram:000742d8  ld.w 0x48d4[r14],r14
ram:000742dc  st.w r14,0x50[r29]
ram:000742e0  ld.w 0x64[r29],r10
ram:000742e4  addi 0x68,r10,r10
ram:000742e8  ld.h 0x0[r10],r12
ram:000742ec  mov r12,r13
ram:000742ee  add r29,r13
ram:000742f0  mov r13,r6
ram:000742f2  ld.w 0x4[r10],r11
ram:000742f6  mov 0x742fe,lp
ram:000742fc  jmp [r11]
ram:000742fe  ld.w 0x4[sp],lp
ram:00074302  ld.w 0x0[sp],r29
ram:00074306  add 0x8,sp
ram:00074308  jmp [lp]
*/
