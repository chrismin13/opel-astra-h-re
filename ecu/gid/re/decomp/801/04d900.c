// FUN_ram_0004d900 @ ram:0004d900  (78 bytes)

void FUN_ram_0004d900(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d3d2(param_1 + 0x15774,param_2);
  return;
}


/* ---- disassembly ----
ram:0004d900  add -0xc,sp
ram:0004d902  st.w lp,0x8[sp]
ram:0004d906  st.w r28,0x4[sp]
ram:0004d90a  st.w r29,0x0[sp]
ram:0004d90e  mov r7,r29
ram:0004d910  ld.w 0x2c[r29],r10
ram:0004d914  st.w r0,0x78[r29]
ram:0004d918  mov r6,r28
ram:0004d91a  ld.h 0xf8[r10],r16
ram:0004d91e  mov 0x0,r7
ram:0004d920  ld.w 0xfc[r10],r15
ram:0004d924  mov 0x4d930,lp
ram:0004d92a  mov r16,r6
ram:0004d92c  add r29,r6
ram:0004d92e  jmp [r15]
ram:0004d930  movhi 0x1,r28,r6
ram:0004d934  movea 0x5774,r6,r6
ram:0004d938  mov r29,r7
ram:0004d93a  jarl 0x0004d3d2,lp
ram:0004d93e  ld.w 0x4[sp],r28
ram:0004d942  ld.w 0x0[sp],r29
ram:0004d946  ld.w 0x8[sp],lp
ram:0004d94a  add 0xc,sp
ram:0004d94c  jmp [lp]
*/
