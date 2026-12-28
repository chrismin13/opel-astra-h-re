// Pool_InitMenuItems @ ram:0004dc68  (92 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitMenuItems(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x44c0), param_1 != 0)) {
    cxx_vec_new_default(param_1,0x50,0xdc,CMenuItem_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xdc;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0xd8) = 0;
    } while (uVar2 < 0x50);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dc68  add -0x8,sp
ram:0004dc6a  st.w lp,0x4[sp]
ram:0004dc6e  st.w r29,0x0[sp]
ram:0004dc72  mov r6,r29
ram:0004dc74  cmp r0,r29
ram:0004dc76  bne 0x0004dc86
ram:0004dc78  movea 0x44c0,r0,r6
ram:0004dc7c  jarl 0x000b0a9c,lp
ram:0004dc80  mov r10,r29
ram:0004dc82  cmp r0,r29
ram:0004dc84  be 0x0004dcb6
ram:0004dc86  LAB_ram_0004dc86: mov r29,r6
ram:0004dc88  mov 0x4dc36,r9
ram:0004dc8e  movea 0x50,r0,r7
ram:0004dc92  movea 0xdc,r0,r8
ram:0004dc96  jarl 0x000b070e,lp
ram:0004dc9a  jarl 0x00008ac0,lp
ram:0004dc9e  mov 0x0,r10
ram:0004dca0  LAB_ram_0004dca0: mov r10,r17
ram:0004dca2  mul 0xdc,r17,r0
ram:0004dca6  add 0x1,r10
ram:0004dca8  zxh r10
ram:0004dcaa  add r29,r17
ram:0004dcac  st.b r0,0xd8[r17]
ram:0004dcb0  addi -0x50,r10,r0
ram:0004dcb4  bnc 0x0004dca0
ram:0004dcb6  LAB_ram_0004dcb6: mov r29,r10
ram:0004dcb8  ld.w 0x0[sp],r29
ram:0004dcbc  ld.w 0x4[sp],lp
ram:0004dcc0  add 0x8,sp
ram:0004dcc2  jmp [lp]
*/
