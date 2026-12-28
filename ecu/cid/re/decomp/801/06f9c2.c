// CBcFunction_SetState @ ram:0006f9c2  (82 bytes)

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
ram:0006f9c2  addi -0x40,sp,sp
ram:0006f9c6  st.w lp,0x3c[sp]
ram:0006f9ca  st.w r28,0x38[sp]
ram:0006f9ce  st.w r29,0x34[sp]
ram:0006f9d2  mov r6,r29
ram:0006f9d4  mov r7,r28
ram:0006f9d6  ld.w 0x30[r29],r17
ram:0006f9da  cmp r17,r28
ram:0006f9dc  be 0x0006f9fe
ram:0006f9de  ld.w 0x30[r29],r8
ram:0006f9e2  mov r28,r9
ram:0006f9e4  movea 0x0,sp,r6
ram:0006f9e8  mov 0xcfc40,r7
ram:0006f9ee  jarl 0x000b83e2,lp
ram:0006f9f2  mov r29,r6
ram:0006f9f4  mov 0x2,r7
ram:0006f9f6  movea 0x0,sp,r8
ram:0006f9fa  jarl 0x0006fa14,lp
ram:0006f9fe  LAB_ram_0006f9fe: st.w r28,0x30[r29]
ram:0006fa02  ld.w 0x3c[sp],lp
ram:0006fa06  ld.w 0x34[sp],r29
ram:0006fa0a  ld.w 0x38[sp],r28
ram:0006fa0e  addi 0x40,sp,sp
ram:0006fa12  jmp [lp]
*/
