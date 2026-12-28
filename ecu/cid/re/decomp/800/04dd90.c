// Pool_InitLists @ ram:0004dd90  (90 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitLists(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x1bb4), param_1 != 0)) {
    cxx_vec_new_default(param_1,3,0x93c,CList_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x93c;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x938) = 0;
    } while (uVar2 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dd90  add -0x8,sp
ram:0004dd92  st.w lp,0x4[sp]
ram:0004dd96  st.w r29,0x0[sp]
ram:0004dd9a  mov r6,r29
ram:0004dd9c  cmp r0,r29
ram:0004dd9e  bne 0x0004ddae
ram:0004dda0  movea 0x1bb4,r0,r6
ram:0004dda4  jarl 0x000afbec,lp
ram:0004dda8  mov r10,r29
ram:0004ddaa  cmp r0,r29
ram:0004ddac  be 0x0004dddc
ram:0004ddae  LAB_ram_0004ddae: mov r29,r6
ram:0004ddb0  mov 0x4dd5e,r9
ram:0004ddb6  mov 0x3,r7
ram:0004ddb8  movea 0x93c,r0,r8
ram:0004ddbc  jarl 0x000af85e,lp
ram:0004ddc0  jarl 0x00008ac0,lp
ram:0004ddc4  mov 0x0,r10
ram:0004ddc6  LAB_ram_0004ddc6: movea 0x93c,r0,r16
ram:0004ddca  mul r10,r16,r0
ram:0004ddce  add 0x1,r10
ram:0004ddd0  zxh r10
ram:0004ddd2  add r29,r16
ram:0004ddd4  st.b r0,0x938[r16]
ram:0004ddd8  cmp 0x3,r10
ram:0004ddda  bc 0x0004ddc6
ram:0004dddc  LAB_ram_0004dddc: mov r29,r10
ram:0004ddde  ld.w 0x0[sp],r29
ram:0004dde2  ld.w 0x4[sp],lp
ram:0004dde6  add 0x8,sp
ram:0004dde8  jmp [lp]
*/
