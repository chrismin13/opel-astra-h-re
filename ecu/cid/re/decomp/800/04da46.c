// Pool_InitListItems @ ram:0004da46  (92 bytes)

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
ram:0004da46  add -0x8,sp
ram:0004da48  st.w lp,0x4[sp]
ram:0004da4c  st.w r29,0x0[sp]
ram:0004da50  mov r6,r29
ram:0004da52  cmp r0,r29
ram:0004da54  bne 0x0004da64
ram:0004da56  movea 0x4fb0,r0,r6
ram:0004da5a  jarl 0x000afbec,lp
ram:0004da5e  mov r10,r29
ram:0004da60  cmp r0,r29
ram:0004da62  be 0x0004da94
ram:0004da64  LAB_ram_0004da64: mov r29,r6
ram:0004da66  mov 0x4da14,r9
ram:0004da6c  movea 0x64,r0,r7
ram:0004da70  movea 0xcc,r0,r8
ram:0004da74  jarl 0x000af85e,lp
ram:0004da78  jarl 0x00008ac0,lp
ram:0004da7c  mov 0x0,r10
ram:0004da7e  LAB_ram_0004da7e: mov r10,r17
ram:0004da80  mul 0xcc,r17,r0
ram:0004da84  add 0x1,r10
ram:0004da86  zxh r10
ram:0004da88  add r29,r17
ram:0004da8a  st.b r0,0xc8[r17]
ram:0004da8e  addi -0x64,r10,r0
ram:0004da92  bnc 0x0004da7e
ram:0004da94  LAB_ram_0004da94: mov r29,r10
ram:0004da96  ld.w 0x0[sp],r29
ram:0004da9a  ld.w 0x4[sp],lp
ram:0004da9e  add 0x8,sp
ram:0004daa0  jmp [lp]
*/
