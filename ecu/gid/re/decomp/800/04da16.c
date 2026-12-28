// FUN_ram_0004da16 @ ram:0004da16  (78 bytes)

void FUN_ram_0004da16(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d500(param_1 + 0x105a8,param_2);
  return;
}


/* ---- disassembly ----
ram:0004da16  add -0xc,sp
ram:0004da18  st.w lp,0x8[sp]
ram:0004da1c  st.w r28,0x4[sp]
ram:0004da20  st.w r29,0x0[sp]
ram:0004da24  mov r7,r29
ram:0004da26  ld.w 0x2c[r29],r10
ram:0004da2a  st.w r0,0x78[r29]
ram:0004da2e  mov r6,r28
ram:0004da30  ld.h 0xf8[r10],r16
ram:0004da34  mov 0x0,r7
ram:0004da36  ld.w 0xfc[r10],r15
ram:0004da3a  mov 0x4da46,lp
ram:0004da40  mov r16,r6
ram:0004da42  add r29,r6
ram:0004da44  jmp [r15]
ram:0004da46  movhi 0x1,r28,r6
ram:0004da4a  movea 0x5a8,r6,r6
ram:0004da4e  mov r29,r7
ram:0004da50  jarl 0x0004d500,lp
ram:0004da54  ld.w 0x4[sp],r28
ram:0004da58  ld.w 0x0[sp],r29
ram:0004da5c  ld.w 0x8[sp],lp
ram:0004da60  add 0xc,sp
ram:0004da62  jmp [lp]
*/
