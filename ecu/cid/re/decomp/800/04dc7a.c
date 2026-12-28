// Pool_InitTexts @ ram:0004dc7a  (92 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitTexts(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(16000), param_1 != 0)) {
    cxx_vec_new_default(param_1,100,0xa0,CText_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xa0;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x9c) = 0;
    } while (uVar2 < 100);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dc7a  add -0x8,sp
ram:0004dc7c  st.w lp,0x4[sp]
ram:0004dc80  st.w r29,0x0[sp]
ram:0004dc84  mov r6,r29
ram:0004dc86  cmp r0,r29
ram:0004dc88  bne 0x0004dc98
ram:0004dc8a  movea 0x3e80,r0,r6
ram:0004dc8e  jarl 0x000afbec,lp
ram:0004dc92  mov r10,r29
ram:0004dc94  cmp r0,r29
ram:0004dc96  be 0x0004dcc8
ram:0004dc98  LAB_ram_0004dc98: mov r29,r6
ram:0004dc9a  mov 0x4dc48,r9
ram:0004dca0  movea 0x64,r0,r7
ram:0004dca4  movea 0xa0,r0,r8
ram:0004dca8  jarl 0x000af85e,lp
ram:0004dcac  jarl 0x00008ac0,lp
ram:0004dcb0  mov 0x0,r10
ram:0004dcb2  LAB_ram_0004dcb2: mov r10,r17
ram:0004dcb4  mul 0xa0,r17,r0
ram:0004dcb8  add 0x1,r10
ram:0004dcba  zxh r10
ram:0004dcbc  add r29,r17
ram:0004dcbe  st.b r0,0x9c[r17]
ram:0004dcc2  addi -0x64,r10,r0
ram:0004dcc6  bnc 0x0004dcb2
ram:0004dcc8  LAB_ram_0004dcc8: mov r29,r10
ram:0004dcca  ld.w 0x0[sp],r29
ram:0004dcce  ld.w 0x4[sp],lp
ram:0004dcd2  add 0x8,sp
ram:0004dcd4  jmp [lp]
*/
