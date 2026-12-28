// FUN_ram_0004d99c @ ram:0004d99c  (78 bytes)

void FUN_ram_0004d99c(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d47a(param_1 + 0x13854,param_2);
  return;
}


/* ---- disassembly ----
ram:0004d99c  add -0xc,sp
ram:0004d99e  st.w lp,0x8[sp]
ram:0004d9a2  st.w r28,0x4[sp]
ram:0004d9a6  st.w r29,0x0[sp]
ram:0004d9aa  mov r7,r29
ram:0004d9ac  ld.w 0x2c[r29],r10
ram:0004d9b0  st.w r0,0x78[r29]
ram:0004d9b4  mov r6,r28
ram:0004d9b6  ld.h 0xf8[r10],r16
ram:0004d9ba  mov 0x0,r7
ram:0004d9bc  ld.w 0xfc[r10],r15
ram:0004d9c0  mov 0x4d9cc,lp
ram:0004d9c6  mov r16,r6
ram:0004d9c8  add r29,r6
ram:0004d9ca  jmp [r15]
ram:0004d9cc  movhi 0x1,r28,r6
ram:0004d9d0  movea 0x3854,r6,r6
ram:0004d9d4  mov r29,r7
ram:0004d9d6  jarl 0x0004d47a,lp
ram:0004d9da  ld.w 0x4[sp],r28
ram:0004d9de  ld.w 0x0[sp],r29
ram:0004d9e2  ld.w 0x8[sp],lp
ram:0004d9e6  add 0xc,sp
ram:0004d9e8  jmp [lp]
*/
