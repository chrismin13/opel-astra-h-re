// CBcFunction_Init @ ram:0006f0ac  (134 bytes)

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
ram:0006f0ac  add -0xc,sp
ram:0006f0ae  st.w lp,0x8[sp]
ram:0006f0b2  st.w r28,0x4[sp]
ram:0006f0b6  st.w r29,0x0[sp]
ram:0006f0ba  mov r6,r29
ram:0006f0bc  mov r7,r28
ram:0006f0be  ld.w 0x64[r29],r10
ram:0006f0c2  addi 0x50,r10,r10
ram:0006f0c6  ld.h 0x0[r10],r16
ram:0006f0ca  mov r16,r17
ram:0006f0cc  add r29,r17
ram:0006f0ce  mov r17,r6
ram:0006f0d0  ld.w 0x4[r10],r15
ram:0006f0d4  mov 0x6f0dc,lp
ram:0006f0da  jmp [r15]
ram:0006f0dc  mov r29,r6
ram:0006f0de  mov 0x2,r7
ram:0006f0e0  jarl 0x0006f81e,lp
ram:0006f0e4  st.w r0,0x5c[r29]
ram:0006f0e8  st.w r0,0x60[r29]
ram:0006f0ec  ld.w 0x64[r29],r10
ram:0006f0f0  addi 0x10,r10,r10
ram:0006f0f4  ld.h 0x0[r10],r13
ram:0006f0f8  mov r13,r14
ram:0006f0fa  add r29,r14
ram:0006f0fc  mov r14,r6
ram:0006f0fe  ld.w 0x4[r10],r12
ram:0006f102  mov 0x6f10a,lp
ram:0006f108  jmp [r12]
ram:0006f10a  mov 0x1,r11
ram:0006f10c  st.b r11,0x38[r29]
ram:0006f110  st.w r0,0x24[r29]
ram:0006f114  st.w r0,0x28[r29]
ram:0006f118  st.w r28,0x34[r29]
ram:0006f11c  mov 0x1,r10
ram:0006f11e  st.b r10,0x2c[r29]
ram:0006f122  ld.w 0x8[sp],lp
ram:0006f126  ld.w 0x0[sp],r29
ram:0006f12a  ld.w 0x4[sp],r28
ram:0006f12e  add 0xc,sp
ram:0006f130  jmp [lp]
*/
