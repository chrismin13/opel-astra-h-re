// FUN_ram_0004da64 @ ram:0004da64  (78 bytes)

void FUN_ram_0004da64(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d554(param_1 + 0x10428,param_2);
  return;
}


/* ---- disassembly ----
ram:0004da64  add -0xc,sp
ram:0004da66  st.w lp,0x8[sp]
ram:0004da6a  st.w r28,0x4[sp]
ram:0004da6e  st.w r29,0x0[sp]
ram:0004da72  mov r7,r29
ram:0004da74  ld.w 0x2c[r29],r10
ram:0004da78  st.w r0,0x78[r29]
ram:0004da7c  mov r6,r28
ram:0004da7e  ld.h 0xf8[r10],r16
ram:0004da82  mov 0x0,r7
ram:0004da84  ld.w 0xfc[r10],r15
ram:0004da88  mov 0x4da94,lp
ram:0004da8e  mov r16,r6
ram:0004da90  add r29,r6
ram:0004da92  jmp [r15]
ram:0004da94  movhi 0x1,r28,r6
ram:0004da98  movea 0x428,r6,r6
ram:0004da9c  mov r29,r7
ram:0004da9e  jarl 0x0004d554,lp
ram:0004daa2  ld.w 0x4[sp],r28
ram:0004daa6  ld.w 0x0[sp],r29
ram:0004daaa  ld.w 0x8[sp],lp
ram:0004daae  add 0xc,sp
ram:0004dab0  jmp [lp]
*/
