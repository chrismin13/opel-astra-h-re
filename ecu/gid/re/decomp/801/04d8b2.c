// FUN_ram_0004d8b2 @ ram:0004d8b2  (78 bytes)

void FUN_ram_0004d8b2(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d380(param_1 + 0x15814,param_2);
  return;
}


/* ---- disassembly ----
ram:0004d8b2  add -0xc,sp
ram:0004d8b4  st.w lp,0x8[sp]
ram:0004d8b8  st.w r28,0x4[sp]
ram:0004d8bc  st.w r29,0x0[sp]
ram:0004d8c0  mov r7,r29
ram:0004d8c2  ld.w 0x2c[r29],r10
ram:0004d8c6  st.w r0,0x78[r29]
ram:0004d8ca  mov r6,r28
ram:0004d8cc  ld.h 0xf8[r10],r16
ram:0004d8d0  mov 0x0,r7
ram:0004d8d2  ld.w 0xfc[r10],r15
ram:0004d8d6  mov 0x4d8e2,lp
ram:0004d8dc  mov r16,r6
ram:0004d8de  add r29,r6
ram:0004d8e0  jmp [r15]
ram:0004d8e2  movhi 0x1,r28,r6
ram:0004d8e6  movea 0x5814,r6,r6
ram:0004d8ea  mov r29,r7
ram:0004d8ec  jarl 0x0004d380,lp
ram:0004d8f0  ld.w 0x4[sp],r28
ram:0004d8f4  ld.w 0x0[sp],r29
ram:0004d8f8  ld.w 0x8[sp],lp
ram:0004d8fc  add 0xc,sp
ram:0004d8fe  jmp [lp]
*/
