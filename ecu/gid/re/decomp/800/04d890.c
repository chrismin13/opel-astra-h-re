// FUN_ram_0004d890 @ ram:0004d890  (78 bytes)

void FUN_ram_0004d890(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d35e(param_1 + 0x15814,param_2);
  return;
}


/* ---- disassembly ----
ram:0004d890  add -0xc,sp
ram:0004d892  st.w lp,0x8[sp]
ram:0004d896  st.w r28,0x4[sp]
ram:0004d89a  st.w r29,0x0[sp]
ram:0004d89e  mov r7,r29
ram:0004d8a0  ld.w 0x2c[r29],r10
ram:0004d8a4  st.w r0,0x78[r29]
ram:0004d8a8  mov r6,r28
ram:0004d8aa  ld.h 0xf8[r10],r16
ram:0004d8ae  mov 0x0,r7
ram:0004d8b0  ld.w 0xfc[r10],r15
ram:0004d8b4  mov 0x4d8c0,lp
ram:0004d8ba  mov r16,r6
ram:0004d8bc  add r29,r6
ram:0004d8be  jmp [r15]
ram:0004d8c0  movhi 0x1,r28,r6
ram:0004d8c4  movea 0x5814,r6,r6
ram:0004d8c8  mov r29,r7
ram:0004d8ca  jarl 0x0004d35e,lp
ram:0004d8ce  ld.w 0x4[sp],r28
ram:0004d8d2  ld.w 0x0[sp],r29
ram:0004d8d6  ld.w 0x8[sp],lp
ram:0004d8da  add 0xc,sp
ram:0004d8dc  jmp [lp]
*/
