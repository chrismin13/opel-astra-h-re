// Pool_InitIcons @ ram:0004dbec  (92 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitIcons(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x2940), param_1 != 0)) {
    cxx_vec_new_default(param_1,0x50,0x84,CIcon_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x84;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x80) = 0;
    } while (uVar2 < 0x50);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dbec  add -0x8,sp
ram:0004dbee  st.w lp,0x4[sp]
ram:0004dbf2  st.w r29,0x0[sp]
ram:0004dbf6  mov r6,r29
ram:0004dbf8  cmp r0,r29
ram:0004dbfa  bne 0x0004dc0a
ram:0004dbfc  movea 0x2940,r0,r6
ram:0004dc00  jarl 0x000afbec,lp
ram:0004dc04  mov r10,r29
ram:0004dc06  cmp r0,r29
ram:0004dc08  be 0x0004dc3a
ram:0004dc0a  LAB_ram_0004dc0a: mov r29,r6
ram:0004dc0c  mov 0x4dbba,r9
ram:0004dc12  movea 0x50,r0,r7
ram:0004dc16  movea 0x84,r0,r8
ram:0004dc1a  jarl 0x000af85e,lp
ram:0004dc1e  jarl 0x00008ac0,lp
ram:0004dc22  mov 0x0,r10
ram:0004dc24  LAB_ram_0004dc24: mov r10,r17
ram:0004dc26  mul 0x84,r17,r0
ram:0004dc2a  add 0x1,r10
ram:0004dc2c  zxh r10
ram:0004dc2e  add r29,r17
ram:0004dc30  st.b r0,0x80[r17]
ram:0004dc34  addi -0x50,r10,r0
ram:0004dc38  bnc 0x0004dc24
ram:0004dc3a  LAB_ram_0004dc3a: mov r29,r10
ram:0004dc3c  ld.w 0x0[sp],r29
ram:0004dc40  ld.w 0x4[sp],lp
ram:0004dc44  add 0x8,sp
ram:0004dc46  jmp [lp]
*/
