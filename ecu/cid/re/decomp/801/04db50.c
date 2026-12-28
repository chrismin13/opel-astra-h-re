// Pool_InitListItems @ ram:0004db50  (92 bytes)

int Pool_InitListItems(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x4fb0), param_1 != 0)) {
    cxx_vec_new_default(param_1,100,0xcc,CListItem_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xcc;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 200) = 0;
    } while (uVar2 < 100);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004db50  add -0x8,sp
ram:0004db52  st.w lp,0x4[sp]
ram:0004db56  st.w r29,0x0[sp]
ram:0004db5a  mov r6,r29
ram:0004db5c  cmp r0,r29
ram:0004db5e  bne 0x0004db6e
ram:0004db60  movea 0x4fb0,r0,r6
ram:0004db64  jarl 0x000b0a9c,lp
ram:0004db68  mov r10,r29
ram:0004db6a  cmp r0,r29
ram:0004db6c  be 0x0004db9e
ram:0004db6e  LAB_ram_0004db6e: mov r29,r6
ram:0004db70  mov 0x4db1e,r9
ram:0004db76  movea 0x64,r0,r7
ram:0004db7a  movea 0xcc,r0,r8
ram:0004db7e  jarl 0x000b070e,lp
ram:0004db82  jarl 0x00008ac0,lp
ram:0004db86  mov 0x0,r10
ram:0004db88  LAB_ram_0004db88: mov r10,r17
ram:0004db8a  mul 0xcc,r17,r0
ram:0004db8e  add 0x1,r10
ram:0004db90  zxh r10
ram:0004db92  add r29,r17
ram:0004db94  st.b r0,0xc8[r17]
ram:0004db98  addi -0x64,r10,r0
ram:0004db9c  bnc 0x0004db88
ram:0004db9e  LAB_ram_0004db9e: mov r29,r10
ram:0004dba0  ld.w 0x0[sp],r29
ram:0004dba4  ld.w 0x4[sp],lp
ram:0004dba8  add 0x8,sp
ram:0004dbaa  jmp [lp]
*/
