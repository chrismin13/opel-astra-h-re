// FUN_ram_0004dab2 @ ram:0004dab2  (78 bytes)

void FUN_ram_0004dab2(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d5f8(param_1 + 0x9c68,param_2);
  return;
}


/* ---- disassembly ----
ram:0004dab2  add -0xc,sp
ram:0004dab4  st.w lp,0x8[sp]
ram:0004dab8  st.w r28,0x4[sp]
ram:0004dabc  st.w r29,0x0[sp]
ram:0004dac0  mov r7,r29
ram:0004dac2  ld.w 0x2c[r29],r10
ram:0004dac6  st.w r0,0x78[r29]
ram:0004daca  mov r6,r28
ram:0004dacc  ld.h 0xf8[r10],r16
ram:0004dad0  mov 0x0,r7
ram:0004dad2  ld.w 0xfc[r10],r15
ram:0004dad6  mov 0x4dae2,lp
ram:0004dadc  mov r16,r6
ram:0004dade  add r29,r6
ram:0004dae0  jmp [r15]
ram:0004dae2  movhi 0x1,r28,r6
ram:0004dae6  movea -0x6398,r6,r6
ram:0004daea  mov r29,r7
ram:0004daec  jarl 0x0004d5f8,lp
ram:0004daf0  ld.w 0x4[sp],r28
ram:0004daf4  ld.w 0x0[sp],r29
ram:0004daf8  ld.w 0x8[sp],lp
ram:0004dafc  add 0xc,sp
ram:0004dafe  jmp [lp]
*/
