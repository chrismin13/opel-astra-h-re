// FUN_ram_0004d9c8 @ ram:0004d9c8  (78 bytes)

void FUN_ram_0004d9c8(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d4ac(param_1 + 0x1215c,param_2);
  return;
}


/* ---- disassembly ----
ram:0004d9c8  add -0xc,sp
ram:0004d9ca  st.w lp,0x8[sp]
ram:0004d9ce  st.w r28,0x4[sp]
ram:0004d9d2  st.w r29,0x0[sp]
ram:0004d9d6  mov r7,r29
ram:0004d9d8  ld.w 0x2c[r29],r10
ram:0004d9dc  st.w r0,0x78[r29]
ram:0004d9e0  mov r6,r28
ram:0004d9e2  ld.h 0xf8[r10],r16
ram:0004d9e6  mov 0x0,r7
ram:0004d9e8  ld.w 0xfc[r10],r15
ram:0004d9ec  mov 0x4d9f8,lp
ram:0004d9f2  mov r16,r6
ram:0004d9f4  add r29,r6
ram:0004d9f6  jmp [r15]
ram:0004d9f8  movhi 0x1,r28,r6
ram:0004d9fc  movea 0x215c,r6,r6
ram:0004da00  mov r29,r7
ram:0004da02  jarl 0x0004d4ac,lp
ram:0004da06  ld.w 0x4[sp],r28
ram:0004da0a  ld.w 0x0[sp],r29
ram:0004da0e  ld.w 0x8[sp],lp
ram:0004da12  add 0xc,sp
ram:0004da14  jmp [lp]
*/
