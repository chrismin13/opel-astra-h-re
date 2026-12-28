// FUN_ram_0004dad4 @ ram:0004dad4  (78 bytes)

void FUN_ram_0004dad4(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d61a(param_1 + 0x9c68,param_2);
  return;
}


/* ---- disassembly ----
ram:0004dad4  add -0xc,sp
ram:0004dad6  st.w lp,0x8[sp]
ram:0004dada  st.w r28,0x4[sp]
ram:0004dade  st.w r29,0x0[sp]
ram:0004dae2  mov r7,r29
ram:0004dae4  ld.w 0x2c[r29],r10
ram:0004dae8  st.w r0,0x78[r29]
ram:0004daec  mov r6,r28
ram:0004daee  ld.h 0xf8[r10],r16
ram:0004daf2  mov 0x0,r7
ram:0004daf4  ld.w 0xfc[r10],r15
ram:0004daf8  mov 0x4db04,lp
ram:0004dafe  mov r16,r6
ram:0004db00  add r29,r6
ram:0004db02  jmp [r15]
ram:0004db04  movhi 0x1,r28,r6
ram:0004db08  movea -0x6398,r6,r6
ram:0004db0c  mov r29,r7
ram:0004db0e  jarl 0x0004d61a,lp
ram:0004db12  ld.w 0x4[sp],r28
ram:0004db16  ld.w 0x0[sp],r29
ram:0004db1a  ld.w 0x8[sp],lp
ram:0004db1e  add 0xc,sp
ram:0004db20  jmp [lp]
*/
