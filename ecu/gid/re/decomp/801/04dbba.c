// FUN_ram_0004dbba @ ram:0004dbba  (74 bytes)

void FUN_ram_0004dbba(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d6c6(param_1 + 0x4fb0,param_2);
  return;
}


/* ---- disassembly ----
ram:0004dbba  add -0xc,sp
ram:0004dbbc  st.w lp,0x8[sp]
ram:0004dbc0  st.w r28,0x4[sp]
ram:0004dbc4  st.w r29,0x0[sp]
ram:0004dbc8  mov r7,r29
ram:0004dbca  ld.w 0x2c[r29],r10
ram:0004dbce  st.w r0,0x78[r29]
ram:0004dbd2  mov r6,r28
ram:0004dbd4  ld.h 0xf8[r10],r16
ram:0004dbd8  mov 0x0,r7
ram:0004dbda  ld.w 0xfc[r10],r15
ram:0004dbde  mov 0x4dbea,lp
ram:0004dbe4  mov r16,r6
ram:0004dbe6  add r29,r6
ram:0004dbe8  jmp [r15]
ram:0004dbea  movea 0x4fb0,r28,r6
ram:0004dbee  mov r29,r7
ram:0004dbf0  jarl 0x0004d6c6,lp
ram:0004dbf4  ld.w 0x4[sp],r28
ram:0004dbf8  ld.w 0x0[sp],r29
ram:0004dbfc  ld.w 0x8[sp],lp
ram:0004dc00  add 0xc,sp
ram:0004dc02  jmp [lp]
*/
