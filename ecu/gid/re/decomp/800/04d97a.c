// FUN_ram_0004d97a @ ram:0004d97a  (78 bytes)

void FUN_ram_0004d97a(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d458(param_1 + 0x13854,param_2);
  return;
}


/* ---- disassembly ----
ram:0004d97a  add -0xc,sp
ram:0004d97c  st.w lp,0x8[sp]
ram:0004d980  st.w r28,0x4[sp]
ram:0004d984  st.w r29,0x0[sp]
ram:0004d988  mov r7,r29
ram:0004d98a  ld.w 0x2c[r29],r10
ram:0004d98e  st.w r0,0x78[r29]
ram:0004d992  mov r6,r28
ram:0004d994  ld.h 0xf8[r10],r16
ram:0004d998  mov 0x0,r7
ram:0004d99a  ld.w 0xfc[r10],r15
ram:0004d99e  mov 0x4d9aa,lp
ram:0004d9a4  mov r16,r6
ram:0004d9a6  add r29,r6
ram:0004d9a8  jmp [r15]
ram:0004d9aa  movhi 0x1,r28,r6
ram:0004d9ae  movea 0x3854,r6,r6
ram:0004d9b2  mov r29,r7
ram:0004d9b4  jarl 0x0004d458,lp
ram:0004d9b8  ld.w 0x4[sp],r28
ram:0004d9bc  ld.w 0x0[sp],r29
ram:0004d9c0  ld.w 0x8[sp],lp
ram:0004d9c4  add 0xc,sp
ram:0004d9c6  jmp [lp]
*/
