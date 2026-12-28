// Pool_InitListItems_copy @ ram:00062516  (88 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitListItems_copy(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x27c), param_1 != 0)) {
    cxx_vec_new_default(param_1,3,0xd4,CListItem_ctorA_copy_b);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xd4;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0xd0) = 0;
    } while (uVar2 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00062516  add -0x8,sp
ram:00062518  st.w lp,0x4[sp]
ram:0006251c  st.w r29,0x0[sp]
ram:00062520  mov r6,r29
ram:00062522  cmp r0,r29
ram:00062524  bne 0x00062534
ram:00062526  movea 0x27c,r0,r6
ram:0006252a  jarl 0x000afbec,lp
ram:0006252e  mov r10,r29
ram:00062530  cmp r0,r29
ram:00062532  be 0x00062560
ram:00062534  LAB_ram_00062534: mov r29,r6
ram:00062536  mov 0x624e4,r9
ram:0006253c  mov 0x3,r7
ram:0006253e  movea 0xd4,r0,r8
ram:00062542  jarl 0x000af85e,lp
ram:00062546  jarl 0x00008ac0,lp
ram:0006254a  mov 0x0,r10
ram:0006254c  LAB_ram_0006254c: mov r10,r17
ram:0006254e  mul 0xd4,r17,r0
ram:00062552  add 0x1,r10
ram:00062554  zxh r10
ram:00062556  add r29,r17
ram:00062558  st.b r0,0xd0[r17]
ram:0006255c  cmp 0x3,r10
ram:0006255e  bc 0x0006254c
ram:00062560  LAB_ram_00062560: mov r29,r10
ram:00062562  ld.w 0x0[sp],r29
ram:00062566  ld.w 0x4[sp],lp
ram:0006256a  add 0x8,sp
ram:0006256c  jmp [lp]
*/
