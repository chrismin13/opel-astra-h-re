// FUN_ram_0004da86 @ ram:0004da86  (78 bytes)

void FUN_ram_0004da86(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d576(param_1 + 0x10428,param_2);
  return;
}


/* ---- disassembly ----
ram:0004da86  add -0xc,sp
ram:0004da88  st.w lp,0x8[sp]
ram:0004da8c  st.w r28,0x4[sp]
ram:0004da90  st.w r29,0x0[sp]
ram:0004da94  mov r7,r29
ram:0004da96  ld.w 0x2c[r29],r10
ram:0004da9a  st.w r0,0x78[r29]
ram:0004da9e  mov r6,r28
ram:0004daa0  ld.h 0xf8[r10],r16
ram:0004daa4  mov 0x0,r7
ram:0004daa6  ld.w 0xfc[r10],r15
ram:0004daaa  mov 0x4dab6,lp
ram:0004dab0  mov r16,r6
ram:0004dab2  add r29,r6
ram:0004dab4  jmp [r15]
ram:0004dab6  movhi 0x1,r28,r6
ram:0004daba  movea 0x428,r6,r6
ram:0004dabe  mov r29,r7
ram:0004dac0  jarl 0x0004d576,lp
ram:0004dac4  ld.w 0x4[sp],r28
ram:0004dac8  ld.w 0x0[sp],r29
ram:0004dacc  ld.w 0x8[sp],lp
ram:0004dad0  add 0xc,sp
ram:0004dad2  jmp [lp]
*/
