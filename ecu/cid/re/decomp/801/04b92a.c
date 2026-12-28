// Pool_GetMenu @ ram:0004b92a  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetMenu(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewMenu(param_1 + 0x1215c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b92a  add -0xc,sp
ram:0004b92c  st.w lp,0x8[sp]
ram:0004b930  st.w r28,0x4[sp]
ram:0004b934  st.w r29,0x0[sp]
ram:0004b938  mov r7,r28
ram:0004b93a  movhi 0x1,r6,r6
ram:0004b93e  movea 0x215c,r6,r6
ram:0004b942  jarl 0x0004b088,lp
ram:0004b946  mov r10,r29
ram:0004b948  cmp r0,r29
ram:0004b94a  be 0x0004b96a
ram:0004b94c  ld.w 0x2c[r29],r10
ram:0004b950  st.w r28,0x78[r29]
ram:0004b954  ld.h 0xf8[r10],r16
ram:0004b958  ld.w 0xfc[r10],r15
ram:0004b95c  mov r28,r7
ram:0004b95e  mov 0x4b96a,lp
ram:0004b964  mov r16,r6
ram:0004b966  add r29,r6
ram:0004b968  jmp [r15]
ram:0004b96a  LAB_ram_0004b96a: mov r29,r10
ram:0004b96c  ld.w 0x4[sp],r28
ram:0004b970  ld.w 0x0[sp],r29
ram:0004b974  ld.w 0x8[sp],lp
ram:0004b978  add 0xc,sp
ram:0004b97a  jmp [lp]
*/
