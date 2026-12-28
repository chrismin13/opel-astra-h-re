// Pool_Init7 @ ram:0004dbde  (88 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_Init7(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x7f8), param_1 != 0)) {
    cxx_vec_new_default(param_1,10,0xcc,CListItem_ctorA_copy);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xcc;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 200) = 0;
    } while (uVar2 < 10);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dbde  add -0x8,sp
ram:0004dbe0  st.w lp,0x4[sp]
ram:0004dbe4  st.w r29,0x0[sp]
ram:0004dbe8  mov r6,r29
ram:0004dbea  cmp r0,r29
ram:0004dbec  bne 0x0004dbfc
ram:0004dbee  movea 0x7f8,r0,r6
ram:0004dbf2  jarl 0x000b0a9c,lp
ram:0004dbf6  mov r10,r29
ram:0004dbf8  cmp r0,r29
ram:0004dbfa  be 0x0004dc28
ram:0004dbfc  LAB_ram_0004dbfc: mov r29,r6
ram:0004dbfe  mov 0x4dbac,r9
ram:0004dc04  mov 0xa,r7
ram:0004dc06  movea 0xcc,r0,r8
ram:0004dc0a  jarl 0x000b070e,lp
ram:0004dc0e  jarl 0x00008ac0,lp
ram:0004dc12  mov 0x0,r10
ram:0004dc14  LAB_ram_0004dc14: mov r10,r17
ram:0004dc16  mul 0xcc,r17,r0
ram:0004dc1a  add 0x1,r10
ram:0004dc1c  zxh r10
ram:0004dc1e  add r29,r17
ram:0004dc20  st.b r0,0xc8[r17]
ram:0004dc24  cmp 0xa,r10
ram:0004dc26  bc 0x0004dc14
ram:0004dc28  LAB_ram_0004dc28: mov r29,r10
ram:0004dc2a  ld.w 0x0[sp],r29
ram:0004dc2e  ld.w 0x4[sp],lp
ram:0004dc32  add 0x8,sp
ram:0004dc34  jmp [lp]
*/
