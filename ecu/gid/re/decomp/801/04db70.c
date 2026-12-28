// FUN_ram_0004db70 @ ram:0004db70  (74 bytes)

void FUN_ram_0004db70(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d670(param_1 + 0x57a8,param_2);
  return;
}


/* ---- disassembly ----
ram:0004db70  add -0xc,sp
ram:0004db72  st.w lp,0x8[sp]
ram:0004db76  st.w r28,0x4[sp]
ram:0004db7a  st.w r29,0x0[sp]
ram:0004db7e  mov r7,r29
ram:0004db80  ld.w 0x2c[r29],r10
ram:0004db84  st.w r0,0x78[r29]
ram:0004db88  mov r6,r28
ram:0004db8a  ld.h 0xf8[r10],r16
ram:0004db8e  mov 0x0,r7
ram:0004db90  ld.w 0xfc[r10],r15
ram:0004db94  mov 0x4dba0,lp
ram:0004db9a  mov r16,r6
ram:0004db9c  add r29,r6
ram:0004db9e  jmp [r15]
ram:0004dba0  movea 0x57a8,r28,r6
ram:0004dba4  mov r29,r7
ram:0004dba6  jarl 0x0004d670,lp
ram:0004dbaa  ld.w 0x4[sp],r28
ram:0004dbae  ld.w 0x0[sp],r29
ram:0004dbb2  ld.w 0x8[sp],lp
ram:0004dbb6  add 0xc,sp
ram:0004dbb8  jmp [lp]
*/
