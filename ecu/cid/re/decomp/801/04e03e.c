// Pool_InitScales @ ram:0004e03e  (92 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitScales(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0xf80), param_1 != 0)) {
    cxx_vec_new_default(param_1,0x10,0xf8,CScale_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xf8;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0xf4) = 0;
    } while (uVar2 < 0x10);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004e03e  add -0x8,sp
ram:0004e040  st.w lp,0x4[sp]
ram:0004e044  st.w r29,0x0[sp]
ram:0004e048  mov r6,r29
ram:0004e04a  cmp r0,r29
ram:0004e04c  bne 0x0004e05c
ram:0004e04e  movea 0xf80,r0,r6
ram:0004e052  jarl 0x000b0a9c,lp
ram:0004e056  mov r10,r29
ram:0004e058  cmp r0,r29
ram:0004e05a  be 0x0004e08c
ram:0004e05c  LAB_ram_0004e05c: mov r29,r6
ram:0004e05e  mov 0x4e00c,r9
ram:0004e064  movea 0x10,r0,r7
ram:0004e068  movea 0xf8,r0,r8
ram:0004e06c  jarl 0x000b070e,lp
ram:0004e070  jarl 0x00008ac0,lp
ram:0004e074  mov 0x0,r10
ram:0004e076  LAB_ram_0004e076: mov r10,r17
ram:0004e078  mul 0xf8,r17,r0
ram:0004e07c  add 0x1,r10
ram:0004e07e  zxh r10
ram:0004e080  add r29,r17
ram:0004e082  st.b r0,0xf4[r17]
ram:0004e086  addi -0x10,r10,r0
ram:0004e08a  bnc 0x0004e076
ram:0004e08c  LAB_ram_0004e08c: mov r29,r10
ram:0004e08e  ld.w 0x0[sp],r29
ram:0004e092  ld.w 0x4[sp],lp
ram:0004e096  add 0x8,sp
ram:0004e098  jmp [lp]
*/
