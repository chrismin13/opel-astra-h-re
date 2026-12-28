// Pool_GetScale @ ram:0004b77c  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetScale(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewScale(param_1 + 0x147f4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b77c  add -0xc,sp
ram:0004b77e  st.w lp,0x8[sp]
ram:0004b782  st.w r28,0x4[sp]
ram:0004b786  st.w r29,0x0[sp]
ram:0004b78a  mov r7,r28
ram:0004b78c  movhi 0x1,r6,r6
ram:0004b790  movea 0x47f4,r6,r6
ram:0004b794  jarl 0x0004aed4,lp
ram:0004b798  mov r10,r29
ram:0004b79a  cmp r0,r29
ram:0004b79c  be 0x0004b7bc
ram:0004b79e  ld.w 0x2c[r29],r10
ram:0004b7a2  st.w r28,0x78[r29]
ram:0004b7a6  ld.h 0xf8[r10],r16
ram:0004b7aa  ld.w 0xfc[r10],r15
ram:0004b7ae  mov r28,r7
ram:0004b7b0  mov 0x4b7bc,lp
ram:0004b7b6  mov r16,r6
ram:0004b7b8  add r29,r6
ram:0004b7ba  jmp [r15]
ram:0004b7bc  LAB_ram_0004b7bc: mov r29,r10
ram:0004b7be  ld.w 0x4[sp],r28
ram:0004b7c2  ld.w 0x0[sp],r29
ram:0004b7c6  ld.w 0x8[sp],lp
ram:0004b7ca  add 0xc,sp
ram:0004b7cc  jmp [lp]
*/
