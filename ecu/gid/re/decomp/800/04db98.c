// FUN_ram_0004db98 @ ram:0004db98  (74 bytes)

void FUN_ram_0004db98(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d6a4(param_1 + 0x4fb0,param_2);
  return;
}


/* ---- disassembly ----
ram:0004db98  add -0xc,sp
ram:0004db9a  st.w lp,0x8[sp]
ram:0004db9e  st.w r28,0x4[sp]
ram:0004dba2  st.w r29,0x0[sp]
ram:0004dba6  mov r7,r29
ram:0004dba8  ld.w 0x2c[r29],r10
ram:0004dbac  st.w r0,0x78[r29]
ram:0004dbb0  mov r6,r28
ram:0004dbb2  ld.h 0xf8[r10],r16
ram:0004dbb6  mov 0x0,r7
ram:0004dbb8  ld.w 0xfc[r10],r15
ram:0004dbbc  mov 0x4dbc8,lp
ram:0004dbc2  mov r16,r6
ram:0004dbc4  add r29,r6
ram:0004dbc6  jmp [r15]
ram:0004dbc8  movea 0x4fb0,r28,r6
ram:0004dbcc  mov r29,r7
ram:0004dbce  jarl 0x0004d6a4,lp
ram:0004dbd2  ld.w 0x4[sp],r28
ram:0004dbd6  ld.w 0x0[sp],r29
ram:0004dbda  ld.w 0x8[sp],lp
ram:0004dbde  add 0xc,sp
ram:0004dbe0  jmp [lp]
*/
