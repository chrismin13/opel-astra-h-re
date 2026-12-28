// FUN_ram_0004d9ea @ ram:0004d9ea  (78 bytes)

void FUN_ram_0004d9ea(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d4ce(param_1 + 0x1215c,param_2);
  return;
}


/* ---- disassembly ----
ram:0004d9ea  add -0xc,sp
ram:0004d9ec  st.w lp,0x8[sp]
ram:0004d9f0  st.w r28,0x4[sp]
ram:0004d9f4  st.w r29,0x0[sp]
ram:0004d9f8  mov r7,r29
ram:0004d9fa  ld.w 0x2c[r29],r10
ram:0004d9fe  st.w r0,0x78[r29]
ram:0004da02  mov r6,r28
ram:0004da04  ld.h 0xf8[r10],r16
ram:0004da08  mov 0x0,r7
ram:0004da0a  ld.w 0xfc[r10],r15
ram:0004da0e  mov 0x4da1a,lp
ram:0004da14  mov r16,r6
ram:0004da16  add r29,r6
ram:0004da18  jmp [r15]
ram:0004da1a  movhi 0x1,r28,r6
ram:0004da1e  movea 0x215c,r6,r6
ram:0004da22  mov r29,r7
ram:0004da24  jarl 0x0004d4ce,lp
ram:0004da28  ld.w 0x4[sp],r28
ram:0004da2c  ld.w 0x0[sp],r29
ram:0004da30  ld.w 0x8[sp],lp
ram:0004da34  add 0xc,sp
ram:0004da36  jmp [lp]
*/
