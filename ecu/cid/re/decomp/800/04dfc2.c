// Pool_InitTypewriterInfo @ ram:0004dfc2  (88 bytes)

int Pool_InitTypewriterInfo(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xa0), param_1 != 0)) {
    cxx_vec_new_default(param_1,1,0xa0,CTypewriterInfo_ctorA);
    os_schedule();
    *(undefined1 *)(param_1 + 0x9c) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dfc2  add -0x8,sp
ram:0004dfc4  st.w lp,0x4[sp]
ram:0004dfc8  st.w r29,0x0[sp]
ram:0004dfcc  mov r6,r29
ram:0004dfce  cmp r0,r29
ram:0004dfd0  bne 0x0004dfe0
ram:0004dfd2  movea 0xa0,r0,r6
ram:0004dfd6  jarl 0x000afbec,lp
ram:0004dfda  mov r10,r29
ram:0004dfdc  cmp r0,r29
ram:0004dfde  be 0x0004e00c
ram:0004dfe0  LAB_ram_0004dfe0: mov r29,r6
ram:0004dfe2  mov 0x4df90,r9
ram:0004dfe8  mov 0x1,r7
ram:0004dfea  movea 0xa0,r0,r8
ram:0004dfee  jarl 0x000af85e,lp
ram:0004dff2  jarl 0x00008ac0,lp
ram:0004dff6  mov 0x0,r10
ram:0004dff8  LAB_ram_0004dff8: mov r10,r17
ram:0004dffa  mul 0xa0,r17,r0
ram:0004dffe  add 0x1,r10
ram:0004e000  zxh r10
ram:0004e002  add r29,r17
ram:0004e004  st.b r0,0x9c[r17]
ram:0004e008  cmp 0x1,r10
ram:0004e00a  bc 0x0004dff8
ram:0004e00c  LAB_ram_0004e00c: mov r29,r10
ram:0004e00e  ld.w 0x0[sp],r29
ram:0004e012  ld.w 0x4[sp],lp
ram:0004e016  add 0x8,sp
ram:0004e018  jmp [lp]
*/
