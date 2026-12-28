// Pool_InitIcons @ ram:0004dcf6  (92 bytes)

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
ram:0004dcf6  add -0x8,sp
ram:0004dcf8  st.w lp,0x4[sp]
ram:0004dcfc  st.w r29,0x0[sp]
ram:0004dd00  mov r6,r29
ram:0004dd02  cmp r0,r29
ram:0004dd04  bne 0x0004dd14
ram:0004dd06  movea 0x2940,r0,r6
ram:0004dd0a  jarl 0x000b0a9c,lp
ram:0004dd0e  mov r10,r29
ram:0004dd10  cmp r0,r29
ram:0004dd12  be 0x0004dd44
ram:0004dd14  LAB_ram_0004dd14: mov r29,r6
ram:0004dd16  mov 0x4dcc4,r9
ram:0004dd1c  movea 0x50,r0,r7
ram:0004dd20  movea 0x84,r0,r8
ram:0004dd24  jarl 0x000b070e,lp
ram:0004dd28  jarl 0x00008ac0,lp
ram:0004dd2c  mov 0x0,r10
ram:0004dd2e  LAB_ram_0004dd2e: mov r10,r17
ram:0004dd30  mul 0x84,r17,r0
ram:0004dd34  add 0x1,r10
ram:0004dd36  zxh r10
ram:0004dd38  add r29,r17
ram:0004dd3a  st.b r0,0x80[r17]
ram:0004dd3e  addi -0x50,r10,r0
ram:0004dd42  bnc 0x0004dd2e
ram:0004dd44  LAB_ram_0004dd44: mov r29,r10
ram:0004dd46  ld.w 0x0[sp],r29
ram:0004dd4a  ld.w 0x4[sp],lp
ram:0004dd4e  add 0x8,sp
ram:0004dd50  jmp [lp]
*/
