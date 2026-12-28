// Pool_GetListWindow @ ram:0004ba02  (82 bytes)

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
ram:0004ba02  add -0xc,sp
ram:0004ba04  st.w lp,0x8[sp]
ram:0004ba08  st.w r28,0x4[sp]
ram:0004ba0c  st.w r29,0x0[sp]
ram:0004ba10  mov r7,r28
ram:0004ba12  movhi 0x1,r6,r6
ram:0004ba16  movea 0x428,r6,r6
ram:0004ba1a  jarl 0x0004b12c,lp
ram:0004ba1e  mov r10,r29
ram:0004ba20  cmp r0,r29
ram:0004ba22  be 0x0004ba42
ram:0004ba24  ld.w 0x2c[r29],r10
ram:0004ba28  st.w r28,0x78[r29]
ram:0004ba2c  ld.h 0xf8[r10],r16
ram:0004ba30  ld.w 0xfc[r10],r15
ram:0004ba34  mov r28,r7
ram:0004ba36  mov 0x4ba42,lp
ram:0004ba3c  mov r16,r6
ram:0004ba3e  add r29,r6
ram:0004ba40  jmp [r15]
ram:0004ba42  LAB_ram_0004ba42: mov r29,r10
ram:0004ba44  ld.w 0x4[sp],r28
ram:0004ba48  ld.w 0x0[sp],r29
ram:0004ba4c  ld.w 0x8[sp],lp
ram:0004ba50  add 0xc,sp
ram:0004ba52  jmp [lp]
*/
