// Pool_InitGraphicScalesA @ ram:0004de1c  (90 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitGraphicScalesA(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x16f8), param_1 != 0)) {
    cxx_vec_new_default(param_1,10,0x24c,CMenuInd_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x24c;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x248) = 0;
    } while (uVar2 < 10);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004de1c  add -0x8,sp
ram:0004de1e  st.w lp,0x4[sp]
ram:0004de22  st.w r29,0x0[sp]
ram:0004de26  mov r6,r29
ram:0004de28  cmp r0,r29
ram:0004de2a  bne 0x0004de3a
ram:0004de2c  movea 0x16f8,r0,r6
ram:0004de30  jarl 0x000afbec,lp
ram:0004de34  mov r10,r29
ram:0004de36  cmp r0,r29
ram:0004de38  be 0x0004de68
ram:0004de3a  LAB_ram_0004de3a: mov r29,r6
ram:0004de3c  mov 0x4ddea,r9
ram:0004de42  mov 0xa,r7
ram:0004de44  movea 0x24c,r0,r8
ram:0004de48  jarl 0x000af85e,lp
ram:0004de4c  jarl 0x00008ac0,lp
ram:0004de50  mov 0x0,r10
ram:0004de52  LAB_ram_0004de52: movea 0x24c,r0,r16
ram:0004de56  mul r10,r16,r0
ram:0004de5a  add 0x1,r10
ram:0004de5c  zxh r10
ram:0004de5e  add r29,r16
ram:0004de60  st.b r0,0x248[r16]
ram:0004de64  cmp 0xa,r10
ram:0004de66  bc 0x0004de52
ram:0004de68  LAB_ram_0004de68: mov r29,r10
ram:0004de6a  ld.w 0x0[sp],r29
ram:0004de6e  ld.w 0x4[sp],lp
ram:0004de72  add 0x8,sp
ram:0004de74  jmp [lp]
*/
