// Pool_InitNaviPics @ ram:0004e156  (88 bytes)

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
ram:0004e156  add -0x8,sp
ram:0004e158  st.w lp,0x4[sp]
ram:0004e15c  st.w r29,0x0[sp]
ram:0004e160  mov r6,r29
ram:0004e162  cmp r0,r29
ram:0004e164  bne 0x0004e174
ram:0004e166  movea 0x330,r0,r6
ram:0004e16a  jarl 0x000b0a9c,lp
ram:0004e16e  mov r10,r29
ram:0004e170  cmp r0,r29
ram:0004e172  be 0x0004e1a0
ram:0004e174  LAB_ram_0004e174: mov r29,r6
ram:0004e176  mov 0x4e124,r9
ram:0004e17c  mov 0x6,r7
ram:0004e17e  movea 0x88,r0,r8
ram:0004e182  jarl 0x000b070e,lp
ram:0004e186  jarl 0x00008ac0,lp
ram:0004e18a  mov 0x0,r10
ram:0004e18c  LAB_ram_0004e18c: mov r10,r17
ram:0004e18e  mul 0x88,r17,r0
ram:0004e192  add 0x1,r10
ram:0004e194  zxh r10
ram:0004e196  add r29,r17
ram:0004e198  st.b r0,0x84[r17]
ram:0004e19c  cmp 0x6,r10
ram:0004e19e  bc 0x0004e18c
ram:0004e1a0  LAB_ram_0004e1a0: mov r29,r10
ram:0004e1a2  ld.w 0x0[sp],r29
ram:0004e1a6  ld.w 0x4[sp],lp
ram:0004e1aa  add 0x8,sp
ram:0004e1ac  jmp [lp]
*/
