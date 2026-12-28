// Pool_InitNaviPics @ ram:0004e04c  (88 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitNaviPics(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x330), param_1 != 0)) {
    cxx_vec_new_default(param_1,6,0x88,CNaviPic_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x88;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x84) = 0;
    } while (uVar2 < 6);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004e04c  add -0x8,sp
ram:0004e04e  st.w lp,0x4[sp]
ram:0004e052  st.w r29,0x0[sp]
ram:0004e056  mov r6,r29
ram:0004e058  cmp r0,r29
ram:0004e05a  bne 0x0004e06a
ram:0004e05c  movea 0x330,r0,r6
ram:0004e060  jarl 0x000afbec,lp
ram:0004e064  mov r10,r29
ram:0004e066  cmp r0,r29
ram:0004e068  be 0x0004e096
ram:0004e06a  LAB_ram_0004e06a: mov r29,r6
ram:0004e06c  mov 0x4e01a,r9
ram:0004e072  mov 0x6,r7
ram:0004e074  movea 0x88,r0,r8
ram:0004e078  jarl 0x000af85e,lp
ram:0004e07c  jarl 0x00008ac0,lp
ram:0004e080  mov 0x0,r10
ram:0004e082  LAB_ram_0004e082: mov r10,r17
ram:0004e084  mul 0x88,r17,r0
ram:0004e088  add 0x1,r10
ram:0004e08a  zxh r10
ram:0004e08c  add r29,r17
ram:0004e08e  st.b r0,0x84[r17]
ram:0004e092  cmp 0x6,r10
ram:0004e094  bc 0x0004e082
ram:0004e096  LAB_ram_0004e096: mov r29,r10
ram:0004e098  ld.w 0x0[sp],r29
ram:0004e09c  ld.w 0x4[sp],lp
ram:0004e0a0  add 0x8,sp
ram:0004e0a2  jmp [lp]
*/
