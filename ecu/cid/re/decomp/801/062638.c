// Pool_InitListItems_copy @ ram:00062638  (88 bytes)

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
ram:00062638  add -0x8,sp
ram:0006263a  st.w lp,0x4[sp]
ram:0006263e  st.w r29,0x0[sp]
ram:00062642  mov r6,r29
ram:00062644  cmp r0,r29
ram:00062646  bne 0x00062656
ram:00062648  movea 0x27c,r0,r6
ram:0006264c  jarl 0x000b0a9c,lp
ram:00062650  mov r10,r29
ram:00062652  cmp r0,r29
ram:00062654  be 0x00062682
ram:00062656  LAB_ram_00062656: mov r29,r6
ram:00062658  mov 0x62606,r9
ram:0006265e  mov 0x3,r7
ram:00062660  movea 0xd4,r0,r8
ram:00062664  jarl 0x000b070e,lp
ram:00062668  jarl 0x00008ac0,lp
ram:0006266c  mov 0x0,r10
ram:0006266e  LAB_ram_0006266e: mov r10,r17
ram:00062670  mul 0xd4,r17,r0
ram:00062674  add 0x1,r10
ram:00062676  zxh r10
ram:00062678  add r29,r17
ram:0006267a  st.b r0,0xd0[r17]
ram:0006267e  cmp 0x3,r10
ram:00062680  bc 0x0006266e
ram:00062682  LAB_ram_00062682: mov r29,r10
ram:00062684  ld.w 0x0[sp],r29
ram:00062688  ld.w 0x4[sp],lp
ram:0006268c  add 0x8,sp
ram:0006268e  jmp [lp]
*/
