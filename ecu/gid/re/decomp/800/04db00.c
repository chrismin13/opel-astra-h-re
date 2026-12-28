// FUN_ram_0004db00 @ ram:0004db00  (78 bytes)

void FUN_ram_0004db00(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d5a2(param_1 + 0xc5a8,param_2);
  return;
}


/* ---- disassembly ----
ram:0004db00  add -0xc,sp
ram:0004db02  st.w lp,0x8[sp]
ram:0004db06  st.w r28,0x4[sp]
ram:0004db0a  st.w r29,0x0[sp]
ram:0004db0e  mov r7,r29
ram:0004db10  ld.w 0x2c[r29],r10
ram:0004db14  st.w r0,0x78[r29]
ram:0004db18  mov r6,r28
ram:0004db1a  ld.h 0xf8[r10],r16
ram:0004db1e  mov 0x0,r7
ram:0004db20  ld.w 0xfc[r10],r15
ram:0004db24  mov 0x4db30,lp
ram:0004db2a  mov r16,r6
ram:0004db2c  add r29,r6
ram:0004db2e  jmp [r15]
ram:0004db30  movhi 0x1,r28,r6
ram:0004db34  movea -0x3a58,r6,r6
ram:0004db38  mov r29,r7
ram:0004db3a  jarl 0x0004d5a2,lp
ram:0004db3e  ld.w 0x4[sp],r28
ram:0004db42  ld.w 0x0[sp],r29
ram:0004db46  ld.w 0x8[sp],lp
ram:0004db4a  add 0xc,sp
ram:0004db4c  jmp [lp]
*/
