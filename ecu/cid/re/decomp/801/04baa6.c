// Pool_GetText @ ram:0004baa6  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetText(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewText(param_1 + 0xc5a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004baa6  add -0xc,sp
ram:0004baa8  st.w lp,0x8[sp]
ram:0004baac  st.w r28,0x4[sp]
ram:0004bab0  st.w r29,0x0[sp]
ram:0004bab4  mov r7,r28
ram:0004bab6  movhi 0x1,r6,r6
ram:0004baba  movea -0x3a58,r6,r6
ram:0004babe  jarl 0x0004b17e,lp
ram:0004bac2  mov r10,r29
ram:0004bac4  cmp r0,r29
ram:0004bac6  be 0x0004bae6
ram:0004bac8  ld.w 0x2c[r29],r10
ram:0004bacc  st.w r28,0x78[r29]
ram:0004bad0  ld.h 0xf8[r10],r16
ram:0004bad4  ld.w 0xfc[r10],r15
ram:0004bad8  mov r28,r7
ram:0004bada  mov 0x4bae6,lp
ram:0004bae0  mov r16,r6
ram:0004bae2  add r29,r6
ram:0004bae4  jmp [r15]
ram:0004bae6  LAB_ram_0004bae6: mov r29,r10
ram:0004bae8  ld.w 0x4[sp],r28
ram:0004baec  ld.w 0x0[sp],r29
ram:0004baf0  ld.w 0x8[sp],lp
ram:0004baf4  add 0xc,sp
ram:0004baf6  jmp [lp]
*/
