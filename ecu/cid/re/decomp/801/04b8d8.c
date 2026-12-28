// Pool_GetGraphicScale @ ram:0004b8d8  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetGraphicScale(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewGraphicScale(param_1 + 0x13854);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b8d8  add -0xc,sp
ram:0004b8da  st.w lp,0x8[sp]
ram:0004b8de  st.w r28,0x4[sp]
ram:0004b8e2  st.w r29,0x0[sp]
ram:0004b8e6  mov r7,r28
ram:0004b8e8  movhi 0x1,r6,r6
ram:0004b8ec  movea 0x3854,r6,r6
ram:0004b8f0  jarl 0x0004b034,lp
ram:0004b8f4  mov r10,r29
ram:0004b8f6  cmp r0,r29
ram:0004b8f8  be 0x0004b918
ram:0004b8fa  ld.w 0x2c[r29],r10
ram:0004b8fe  st.w r28,0x78[r29]
ram:0004b902  ld.h 0xf8[r10],r16
ram:0004b906  ld.w 0xfc[r10],r15
ram:0004b90a  mov r28,r7
ram:0004b90c  mov 0x4b918,lp
ram:0004b912  mov r16,r6
ram:0004b914  add r29,r6
ram:0004b916  jmp [r15]
ram:0004b918  LAB_ram_0004b918: mov r29,r10
ram:0004b91a  ld.w 0x4[sp],r28
ram:0004b91e  ld.w 0x0[sp],r29
ram:0004b922  ld.w 0x8[sp],lp
ram:0004b926  add 0xc,sp
ram:0004b928  jmp [lp]
*/
