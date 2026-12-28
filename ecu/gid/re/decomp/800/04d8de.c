// FUN_ram_0004d8de @ ram:0004d8de  (78 bytes)

void FUN_ram_0004d8de(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d3b0(param_1 + 0x15774,param_2);
  return;
}


/* ---- disassembly ----
ram:0004d8de  add -0xc,sp
ram:0004d8e0  st.w lp,0x8[sp]
ram:0004d8e4  st.w r28,0x4[sp]
ram:0004d8e8  st.w r29,0x0[sp]
ram:0004d8ec  mov r7,r29
ram:0004d8ee  ld.w 0x2c[r29],r10
ram:0004d8f2  st.w r0,0x78[r29]
ram:0004d8f6  mov r6,r28
ram:0004d8f8  ld.h 0xf8[r10],r16
ram:0004d8fc  mov 0x0,r7
ram:0004d8fe  ld.w 0xfc[r10],r15
ram:0004d902  mov 0x4d90e,lp
ram:0004d908  mov r16,r6
ram:0004d90a  add r29,r6
ram:0004d90c  jmp [r15]
ram:0004d90e  movhi 0x1,r28,r6
ram:0004d912  movea 0x5774,r6,r6
ram:0004d916  mov r29,r7
ram:0004d918  jarl 0x0004d3b0,lp
ram:0004d91c  ld.w 0x4[sp],r28
ram:0004d920  ld.w 0x0[sp],r29
ram:0004d924  ld.w 0x8[sp],lp
ram:0004d928  add 0xc,sp
ram:0004d92a  jmp [lp]
*/
