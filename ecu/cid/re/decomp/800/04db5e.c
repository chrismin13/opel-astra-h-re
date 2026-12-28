// Pool_InitMenuItems @ ram:0004db5e  (92 bytes)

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
ram:0004db5e  add -0x8,sp
ram:0004db60  st.w lp,0x4[sp]
ram:0004db64  st.w r29,0x0[sp]
ram:0004db68  mov r6,r29
ram:0004db6a  cmp r0,r29
ram:0004db6c  bne 0x0004db7c
ram:0004db6e  movea 0x44c0,r0,r6
ram:0004db72  jarl 0x000afbec,lp
ram:0004db76  mov r10,r29
ram:0004db78  cmp r0,r29
ram:0004db7a  be 0x0004dbac
ram:0004db7c  LAB_ram_0004db7c: mov r29,r6
ram:0004db7e  mov 0x4db2c,r9
ram:0004db84  movea 0x50,r0,r7
ram:0004db88  movea 0xdc,r0,r8
ram:0004db8c  jarl 0x000af85e,lp
ram:0004db90  jarl 0x00008ac0,lp
ram:0004db94  mov 0x0,r10
ram:0004db96  LAB_ram_0004db96: mov r10,r17
ram:0004db98  mul 0xdc,r17,r0
ram:0004db9c  add 0x1,r10
ram:0004db9e  zxh r10
ram:0004dba0  add r29,r17
ram:0004dba2  st.b r0,0xd8[r17]
ram:0004dba6  addi -0x50,r10,r0
ram:0004dbaa  bnc 0x0004db96
ram:0004dbac  LAB_ram_0004dbac: mov r29,r10
ram:0004dbae  ld.w 0x0[sp],r29
ram:0004dbb2  ld.w 0x4[sp],lp
ram:0004dbb6  add 0x8,sp
ram:0004dbb8  jmp [lp]
*/
