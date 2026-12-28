// Pool_InitGraphicScalesA @ ram:0004df26  (90 bytes)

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
ram:0004df26  add -0x8,sp
ram:0004df28  st.w lp,0x4[sp]
ram:0004df2c  st.w r29,0x0[sp]
ram:0004df30  mov r6,r29
ram:0004df32  cmp r0,r29
ram:0004df34  bne 0x0004df44
ram:0004df36  movea 0x16f8,r0,r6
ram:0004df3a  jarl 0x000b0a9c,lp
ram:0004df3e  mov r10,r29
ram:0004df40  cmp r0,r29
ram:0004df42  be 0x0004df72
ram:0004df44  LAB_ram_0004df44: mov r29,r6
ram:0004df46  mov 0x4def4,r9
ram:0004df4c  mov 0xa,r7
ram:0004df4e  movea 0x24c,r0,r8
ram:0004df52  jarl 0x000b070e,lp
ram:0004df56  jarl 0x00008ac0,lp
ram:0004df5a  mov 0x0,r10
ram:0004df5c  LAB_ram_0004df5c: movea 0x24c,r0,r16
ram:0004df60  mul r10,r16,r0
ram:0004df64  add 0x1,r10
ram:0004df66  zxh r10
ram:0004df68  add r29,r16
ram:0004df6a  st.b r0,0x248[r16]
ram:0004df6e  cmp 0xa,r10
ram:0004df70  bc 0x0004df5c
ram:0004df72  LAB_ram_0004df72: mov r29,r10
ram:0004df74  ld.w 0x0[sp],r29
ram:0004df78  ld.w 0x4[sp],lp
ram:0004df7c  add 0x8,sp
ram:0004df7e  jmp [lp]
*/
