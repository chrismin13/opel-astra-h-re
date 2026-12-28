// Pool_InitListWindows @ ram:0004dd08  (86 bytes)

int Pool_InitListWindows(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x180), param_1 != 0)) {
    cxx_vec_new_default(param_1,3,0x80,CListWindow_ctorA);
    os_schedule();
    uVar1 = 0;
    do {
      *(undefined1 *)(uVar1 * 0x80 + param_1 + 0x7c) = 0;
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dd08  add -0x8,sp
ram:0004dd0a  st.w lp,0x4[sp]
ram:0004dd0e  st.w r29,0x0[sp]
ram:0004dd12  mov r6,r29
ram:0004dd14  cmp r0,r29
ram:0004dd16  bne 0x0004dd26
ram:0004dd18  movea 0x180,r0,r6
ram:0004dd1c  jarl 0x000afbec,lp
ram:0004dd20  mov r10,r29
ram:0004dd22  cmp r0,r29
ram:0004dd24  be 0x0004dd50
ram:0004dd26  LAB_ram_0004dd26: mov r29,r6
ram:0004dd28  mov 0x4dcd6,r9
ram:0004dd2e  mov 0x3,r7
ram:0004dd30  movea 0x80,r0,r8
ram:0004dd34  jarl 0x000af85e,lp
ram:0004dd38  jarl 0x00008ac0,lp
ram:0004dd3c  mov 0x0,r10
ram:0004dd3e  LAB_ram_0004dd3e: mov r10,r17
ram:0004dd40  shl 0x7,r17
ram:0004dd42  add r29,r17
ram:0004dd44  st.b r0,0x7c[r17]
ram:0004dd48  add 0x1,r10
ram:0004dd4a  zxh r10
ram:0004dd4c  cmp 0x3,r10
ram:0004dd4e  bc 0x0004dd3e
ram:0004dd50  LAB_ram_0004dd50: mov r29,r10
ram:0004dd52  ld.w 0x0[sp],r29
ram:0004dd56  ld.w 0x4[sp],lp
ram:0004dd5a  add 0x8,sp
ram:0004dd5c  jmp [lp]
*/
