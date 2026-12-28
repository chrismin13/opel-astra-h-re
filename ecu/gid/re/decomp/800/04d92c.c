// FUN_ram_0004d92c @ ram:0004d92c  (78 bytes)

void FUN_ram_0004d92c(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d402(param_1 + 0x147f4,param_2);
  return;
}


/* ---- disassembly ----
ram:0004d92c  add -0xc,sp
ram:0004d92e  st.w lp,0x8[sp]
ram:0004d932  st.w r28,0x4[sp]
ram:0004d936  st.w r29,0x0[sp]
ram:0004d93a  mov r7,r29
ram:0004d93c  ld.w 0x2c[r29],r10
ram:0004d940  st.w r0,0x78[r29]
ram:0004d944  mov r6,r28
ram:0004d946  ld.h 0xf8[r10],r16
ram:0004d94a  mov 0x0,r7
ram:0004d94c  ld.w 0xfc[r10],r15
ram:0004d950  mov 0x4d95c,lp
ram:0004d956  mov r16,r6
ram:0004d958  add r29,r6
ram:0004d95a  jmp [r15]
ram:0004d95c  movhi 0x1,r28,r6
ram:0004d960  movea 0x47f4,r6,r6
ram:0004d964  mov r29,r7
ram:0004d966  jarl 0x0004d402,lp
ram:0004d96a  ld.w 0x4[sp],r28
ram:0004d96e  ld.w 0x0[sp],r29
ram:0004d972  ld.w 0x8[sp],lp
ram:0004d976  add 0xc,sp
ram:0004d978  jmp [lp]
*/
