// CBcFunction_Init @ ram:0006f250  (134 bytes)

/* State ENABLED, reads the snapshot, next execution time */

void CBcFunction_Init(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 100) + 0x54))
            (*(short *)(*(int *)(param_1 + 100) + 0x50) + param_1);
  CBcFunction_SetState(param_1,2);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x14))
            (*(short *)(*(int *)(param_1 + 100) + 0x10) + param_1);
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  return;
}


/* ---- disassembly ----
ram:0006f250  add -0xc,sp
ram:0006f252  st.w lp,0x8[sp]
ram:0006f256  st.w r28,0x4[sp]
ram:0006f25a  st.w r29,0x0[sp]
ram:0006f25e  mov r6,r29
ram:0006f260  mov r7,r28
ram:0006f262  ld.w 0x64[r29],r10
ram:0006f266  addi 0x50,r10,r10
ram:0006f26a  ld.h 0x0[r10],r16
ram:0006f26e  mov r16,r17
ram:0006f270  add r29,r17
ram:0006f272  mov r17,r6
ram:0006f274  ld.w 0x4[r10],r15
ram:0006f278  mov 0x6f280,lp
ram:0006f27e  jmp [r15]
ram:0006f280  mov r29,r6
ram:0006f282  mov 0x2,r7
ram:0006f284  jarl 0x0006f9c2,lp
ram:0006f288  st.w r0,0x5c[r29]
ram:0006f28c  st.w r0,0x60[r29]
ram:0006f290  ld.w 0x64[r29],r10
ram:0006f294  addi 0x10,r10,r10
ram:0006f298  ld.h 0x0[r10],r13
ram:0006f29c  mov r13,r14
ram:0006f29e  add r29,r14
ram:0006f2a0  mov r14,r6
ram:0006f2a2  ld.w 0x4[r10],r12
ram:0006f2a6  mov 0x6f2ae,lp
ram:0006f2ac  jmp [r12]
ram:0006f2ae  mov 0x1,r11
ram:0006f2b0  st.b r11,0x38[r29]
ram:0006f2b4  st.w r0,0x24[r29]
ram:0006f2b8  st.w r0,0x28[r29]
ram:0006f2bc  st.w r28,0x34[r29]
ram:0006f2c0  mov 0x1,r10
ram:0006f2c2  st.b r10,0x2c[r29]
ram:0006f2c6  ld.w 0x8[sp],lp
ram:0006f2ca  ld.w 0x0[sp],r29
ram:0006f2ce  ld.w 0x4[sp],r28
ram:0006f2d2  add 0xc,sp
ram:0006f2d4  jmp [lp]
*/
