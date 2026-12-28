// Pool_InitLists @ ram:0004de9a  (90 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitLists(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x1bb4), param_1 != 0)) {
    cxx_vec_new_default(param_1,3,0x93c,CList_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x93c;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x938) = 0;
    } while (uVar2 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004de9a  add -0x8,sp
ram:0004de9c  st.w lp,0x4[sp]
ram:0004dea0  st.w r29,0x0[sp]
ram:0004dea4  mov r6,r29
ram:0004dea6  cmp r0,r29
ram:0004dea8  bne 0x0004deb8
ram:0004deaa  movea 0x1bb4,r0,r6
ram:0004deae  jarl 0x000b0a9c,lp
ram:0004deb2  mov r10,r29
ram:0004deb4  cmp r0,r29
ram:0004deb6  be 0x0004dee6
ram:0004deb8  LAB_ram_0004deb8: mov r29,r6
ram:0004deba  mov 0x4de68,r9
ram:0004dec0  mov 0x3,r7
ram:0004dec2  movea 0x93c,r0,r8
ram:0004dec6  jarl 0x000b070e,lp
ram:0004deca  jarl 0x00008ac0,lp
ram:0004dece  mov 0x0,r10
ram:0004ded0  LAB_ram_0004ded0: movea 0x93c,r0,r16
ram:0004ded4  mul r10,r16,r0
ram:0004ded8  add 0x1,r10
ram:0004deda  zxh r10
ram:0004dedc  add r29,r16
ram:0004dede  st.b r0,0x938[r16]
ram:0004dee2  cmp 0x3,r10
ram:0004dee4  bc 0x0004ded0
ram:0004dee6  LAB_ram_0004dee6: mov r29,r10
ram:0004dee8  ld.w 0x0[sp],r29
ram:0004deec  ld.w 0x4[sp],lp
ram:0004def0  add 0x8,sp
ram:0004def2  jmp [lp]
*/
