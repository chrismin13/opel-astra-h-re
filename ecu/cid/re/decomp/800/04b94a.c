// Pool_GetIcon @ ram:0004b94a  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetIcon(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewIcon(param_1 + 0x9c68);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b94a  add -0xc,sp
ram:0004b94c  st.w lp,0x8[sp]
ram:0004b950  st.w r28,0x4[sp]
ram:0004b954  st.w r29,0x0[sp]
ram:0004b958  mov r7,r28
ram:0004b95a  movhi 0x1,r6,r6
ram:0004b95e  movea -0x6398,r6,r6
ram:0004b962  jarl 0x0004b0ca,lp
ram:0004b966  mov r10,r29
ram:0004b968  cmp r0,r29
ram:0004b96a  be 0x0004b98a
ram:0004b96c  ld.w 0x2c[r29],r10
ram:0004b970  st.w r28,0x78[r29]
ram:0004b974  ld.h 0xf8[r10],r16
ram:0004b978  ld.w 0xfc[r10],r15
ram:0004b97c  mov r28,r7
ram:0004b97e  mov 0x4b98a,lp
ram:0004b984  mov r16,r6
ram:0004b986  add r29,r6
ram:0004b988  jmp [r15]
ram:0004b98a  LAB_ram_0004b98a: mov r29,r10
ram:0004b98c  ld.w 0x4[sp],r28
ram:0004b990  ld.w 0x0[sp],r29
ram:0004b994  ld.w 0x8[sp],lp
ram:0004b998  add 0xc,sp
ram:0004b99a  jmp [lp]
*/
