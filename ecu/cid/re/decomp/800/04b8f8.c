// Pool_GetListWindow @ ram:0004b8f8  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetListWindow(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewListWindow(param_1 + 0x10428);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b8f8  add -0xc,sp
ram:0004b8fa  st.w lp,0x8[sp]
ram:0004b8fe  st.w r28,0x4[sp]
ram:0004b902  st.w r29,0x0[sp]
ram:0004b906  mov r7,r28
ram:0004b908  movhi 0x1,r6,r6
ram:0004b90c  movea 0x428,r6,r6
ram:0004b910  jarl 0x0004b022,lp
ram:0004b914  mov r10,r29
ram:0004b916  cmp r0,r29
ram:0004b918  be 0x0004b938
ram:0004b91a  ld.w 0x2c[r29],r10
ram:0004b91e  st.w r28,0x78[r29]
ram:0004b922  ld.h 0xf8[r10],r16
ram:0004b926  ld.w 0xfc[r10],r15
ram:0004b92a  mov r28,r7
ram:0004b92c  mov 0x4b938,lp
ram:0004b932  mov r16,r6
ram:0004b934  add r29,r6
ram:0004b936  jmp [r15]
ram:0004b938  LAB_ram_0004b938: mov r29,r10
ram:0004b93a  ld.w 0x4[sp],r28
ram:0004b93e  ld.w 0x0[sp],r29
ram:0004b942  ld.w 0x8[sp],lp
ram:0004b946  add 0xc,sp
ram:0004b948  jmp [lp]
*/
