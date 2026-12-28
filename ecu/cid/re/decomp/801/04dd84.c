// Pool_InitTexts @ ram:0004dd84  (92 bytes)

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
ram:0004dd84  add -0x8,sp
ram:0004dd86  st.w lp,0x4[sp]
ram:0004dd8a  st.w r29,0x0[sp]
ram:0004dd8e  mov r6,r29
ram:0004dd90  cmp r0,r29
ram:0004dd92  bne 0x0004dda2
ram:0004dd94  movea 0x3e80,r0,r6
ram:0004dd98  jarl 0x000b0a9c,lp
ram:0004dd9c  mov r10,r29
ram:0004dd9e  cmp r0,r29
ram:0004dda0  be 0x0004ddd2
ram:0004dda2  LAB_ram_0004dda2: mov r29,r6
ram:0004dda4  mov 0x4dd52,r9
ram:0004ddaa  movea 0x64,r0,r7
ram:0004ddae  movea 0xa0,r0,r8
ram:0004ddb2  jarl 0x000b070e,lp
ram:0004ddb6  jarl 0x00008ac0,lp
ram:0004ddba  mov 0x0,r10
ram:0004ddbc  LAB_ram_0004ddbc: mov r10,r17
ram:0004ddbe  mul 0xa0,r17,r0
ram:0004ddc2  add 0x1,r10
ram:0004ddc4  zxh r10
ram:0004ddc6  add r29,r17
ram:0004ddc8  st.b r0,0x9c[r17]
ram:0004ddcc  addi -0x64,r10,r0
ram:0004ddd0  bnc 0x0004ddbc
ram:0004ddd2  LAB_ram_0004ddd2: mov r29,r10
ram:0004ddd4  ld.w 0x0[sp],r29
ram:0004ddd8  ld.w 0x4[sp],lp
ram:0004dddc  add 0x8,sp
ram:0004ddde  jmp [lp]
*/
