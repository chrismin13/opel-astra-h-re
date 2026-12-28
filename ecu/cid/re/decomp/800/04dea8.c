// Pool_InitGraphicScales @ ram:0004dea8  (90 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitGraphicScales(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(4000), param_1 != 0)) {
    cxx_vec_new_default(param_1,5,800,CGraphScale_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 800;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x31c) = 0;
    } while (uVar2 < 5);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dea8  add -0x8,sp
ram:0004deaa  st.w lp,0x4[sp]
ram:0004deae  st.w r29,0x0[sp]
ram:0004deb2  mov r6,r29
ram:0004deb4  cmp r0,r29
ram:0004deb6  bne 0x0004dec6
ram:0004deb8  movea 0xfa0,r0,r6
ram:0004debc  jarl 0x000afbec,lp
ram:0004dec0  mov r10,r29
ram:0004dec2  cmp r0,r29
ram:0004dec4  be 0x0004def4
ram:0004dec6  LAB_ram_0004dec6: mov r29,r6
ram:0004dec8  mov 0x4de76,r9
ram:0004dece  mov 0x5,r7
ram:0004ded0  movea 0x320,r0,r8
ram:0004ded4  jarl 0x000af85e,lp
ram:0004ded8  jarl 0x00008ac0,lp
ram:0004dedc  mov 0x0,r10
ram:0004dede  LAB_ram_0004dede: movea 0x320,r0,r16
ram:0004dee2  mul r10,r16,r0
ram:0004dee6  add 0x1,r10
ram:0004dee8  zxh r10
ram:0004deea  add r29,r16
ram:0004deec  st.b r0,0x31c[r16]
ram:0004def0  cmp 0x5,r10
ram:0004def2  bc 0x0004dede
ram:0004def4  LAB_ram_0004def4: mov r29,r10
ram:0004def6  ld.w 0x0[sp],r29
ram:0004defa  ld.w 0x4[sp],lp
ram:0004defe  add 0x8,sp
ram:0004df00  jmp [lp]
*/
