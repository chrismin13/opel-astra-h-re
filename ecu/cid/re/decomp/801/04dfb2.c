// Pool_InitGraphicScales @ ram:0004dfb2  (90 bytes)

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
ram:0004dfb2  add -0x8,sp
ram:0004dfb4  st.w lp,0x4[sp]
ram:0004dfb8  st.w r29,0x0[sp]
ram:0004dfbc  mov r6,r29
ram:0004dfbe  cmp r0,r29
ram:0004dfc0  bne 0x0004dfd0
ram:0004dfc2  movea 0xfa0,r0,r6
ram:0004dfc6  jarl 0x000b0a9c,lp
ram:0004dfca  mov r10,r29
ram:0004dfcc  cmp r0,r29
ram:0004dfce  be 0x0004dffe
ram:0004dfd0  LAB_ram_0004dfd0: mov r29,r6
ram:0004dfd2  mov 0x4df80,r9
ram:0004dfd8  mov 0x5,r7
ram:0004dfda  movea 0x320,r0,r8
ram:0004dfde  jarl 0x000b070e,lp
ram:0004dfe2  jarl 0x00008ac0,lp
ram:0004dfe6  mov 0x0,r10
ram:0004dfe8  LAB_ram_0004dfe8: movea 0x320,r0,r16
ram:0004dfec  mul r10,r16,r0
ram:0004dff0  add 0x1,r10
ram:0004dff2  zxh r10
ram:0004dff4  add r29,r16
ram:0004dff6  st.b r0,0x31c[r16]
ram:0004dffa  cmp 0x5,r10
ram:0004dffc  bc 0x0004dfe8
ram:0004dffe  LAB_ram_0004dffe: mov r29,r10
ram:0004e000  ld.w 0x0[sp],r29
ram:0004e004  ld.w 0x4[sp],lp
ram:0004e008  add 0x8,sp
ram:0004e00a  jmp [lp]
*/
