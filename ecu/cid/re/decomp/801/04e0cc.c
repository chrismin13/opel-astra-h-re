// Pool_InitTypewriterInfo @ ram:0004e0cc  (88 bytes)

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
ram:0004e0cc  add -0x8,sp
ram:0004e0ce  st.w lp,0x4[sp]
ram:0004e0d2  st.w r29,0x0[sp]
ram:0004e0d6  mov r6,r29
ram:0004e0d8  cmp r0,r29
ram:0004e0da  bne 0x0004e0ea
ram:0004e0dc  movea 0xa0,r0,r6
ram:0004e0e0  jarl 0x000b0a9c,lp
ram:0004e0e4  mov r10,r29
ram:0004e0e6  cmp r0,r29
ram:0004e0e8  be 0x0004e116
ram:0004e0ea  LAB_ram_0004e0ea: mov r29,r6
ram:0004e0ec  mov 0x4e09a,r9
ram:0004e0f2  mov 0x1,r7
ram:0004e0f4  movea 0xa0,r0,r8
ram:0004e0f8  jarl 0x000b070e,lp
ram:0004e0fc  jarl 0x00008ac0,lp
ram:0004e100  mov 0x0,r10
ram:0004e102  LAB_ram_0004e102: mov r10,r17
ram:0004e104  mul 0xa0,r17,r0
ram:0004e108  add 0x1,r10
ram:0004e10a  zxh r10
ram:0004e10c  add r29,r17
ram:0004e10e  st.b r0,0x9c[r17]
ram:0004e112  cmp 0x1,r10
ram:0004e114  bc 0x0004e102
ram:0004e116  LAB_ram_0004e116: mov r29,r10
ram:0004e118  ld.w 0x0[sp],r29
ram:0004e11c  ld.w 0x4[sp],lp
ram:0004e120  add 0x8,sp
ram:0004e122  jmp [lp]
*/
