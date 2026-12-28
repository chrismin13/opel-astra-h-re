// CBcFunction_SetState @ ram:0006f81e  (82 bytes)

/* Sets the state, logs the change */

void CBcFunction_SetState(int param_1,int param_2)

{
  undefined1 auStack_40 [52];
  
  if (param_2 != *(int *)(param_1 + 0x30)) {
    sprintf(auStack_40,"Changing state: %d -> %d",*(undefined4 *)(param_1 + 0x30),param_2);
    CBcFunction_Log(param_1,2,auStack_40);
  }
  *(int *)(param_1 + 0x30) = param_2;
  return;
}


/* ---- disassembly ----
ram:0006f81e  addi -0x40,sp,sp
ram:0006f822  st.w lp,0x3c[sp]
ram:0006f826  st.w r28,0x38[sp]
ram:0006f82a  st.w r29,0x34[sp]
ram:0006f82e  mov r6,r29
ram:0006f830  mov r7,r28
ram:0006f832  ld.w 0x30[r29],r17
ram:0006f836  cmp r17,r28
ram:0006f838  be 0x0006f85a
ram:0006f83a  ld.w 0x30[r29],r8
ram:0006f83e  mov r28,r9
ram:0006f840  movea 0x0,sp,r6
ram:0006f844  mov 0xcec20,r7
ram:0006f84a  jarl 0x000b7532,lp
ram:0006f84e  mov r29,r6
ram:0006f850  mov 0x2,r7
ram:0006f852  movea 0x0,sp,r8
ram:0006f856  jarl 0x0006f870,lp
ram:0006f85a  LAB_ram_0006f85a: st.w r28,0x30[r29]
ram:0006f85e  ld.w 0x3c[sp],lp
ram:0006f862  ld.w 0x34[sp],r29
ram:0006f866  ld.w 0x38[sp],r28
ram:0006f86a  addi 0x40,sp,sp
ram:0006f86e  jmp [lp]
*/
