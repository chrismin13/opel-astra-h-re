// FUN_ram_0004d94e @ ram:0004d94e  (78 bytes)

void FUN_ram_0004d94e(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d424(param_1 + 0x147f4,param_2);
  return;
}


/* ---- disassembly ----
ram:0004d94e  add -0xc,sp
ram:0004d950  st.w lp,0x8[sp]
ram:0004d954  st.w r28,0x4[sp]
ram:0004d958  st.w r29,0x0[sp]
ram:0004d95c  mov r7,r29
ram:0004d95e  ld.w 0x2c[r29],r10
ram:0004d962  st.w r0,0x78[r29]
ram:0004d966  mov r6,r28
ram:0004d968  ld.h 0xf8[r10],r16
ram:0004d96c  mov 0x0,r7
ram:0004d96e  ld.w 0xfc[r10],r15
ram:0004d972  mov 0x4d97e,lp
ram:0004d978  mov r16,r6
ram:0004d97a  add r29,r6
ram:0004d97c  jmp [r15]
ram:0004d97e  movhi 0x1,r28,r6
ram:0004d982  movea 0x47f4,r6,r6
ram:0004d986  mov r29,r7
ram:0004d988  jarl 0x0004d424,lp
ram:0004d98c  ld.w 0x4[sp],r28
ram:0004d990  ld.w 0x0[sp],r29
ram:0004d994  ld.w 0x8[sp],lp
ram:0004d998  add 0xc,sp
ram:0004d99a  jmp [lp]
*/
