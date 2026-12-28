// FUN_ram_0004da38 @ ram:0004da38  (78 bytes)

void FUN_ram_0004da38(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d522(param_1 + 0x105a8,param_2);
  return;
}


/* ---- disassembly ----
ram:0004da38  add -0xc,sp
ram:0004da3a  st.w lp,0x8[sp]
ram:0004da3e  st.w r28,0x4[sp]
ram:0004da42  st.w r29,0x0[sp]
ram:0004da46  mov r7,r29
ram:0004da48  ld.w 0x2c[r29],r10
ram:0004da4c  st.w r0,0x78[r29]
ram:0004da50  mov r6,r28
ram:0004da52  ld.h 0xf8[r10],r16
ram:0004da56  mov 0x0,r7
ram:0004da58  ld.w 0xfc[r10],r15
ram:0004da5c  mov 0x4da68,lp
ram:0004da62  mov r16,r6
ram:0004da64  add r29,r6
ram:0004da66  jmp [r15]
ram:0004da68  movhi 0x1,r28,r6
ram:0004da6c  movea 0x5a8,r6,r6
ram:0004da70  mov r29,r7
ram:0004da72  jarl 0x0004d522,lp
ram:0004da76  ld.w 0x4[sp],r28
ram:0004da7a  ld.w 0x0[sp],r29
ram:0004da7e  ld.w 0x8[sp],lp
ram:0004da82  add 0xc,sp
ram:0004da84  jmp [lp]
*/
