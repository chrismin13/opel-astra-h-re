// Pool_GetList @ ram:0004b8a6  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetList(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewList(param_1 + 0x105a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b8a6  add -0xc,sp
ram:0004b8a8  st.w lp,0x8[sp]
ram:0004b8ac  st.w r28,0x4[sp]
ram:0004b8b0  st.w r29,0x0[sp]
ram:0004b8b4  mov r7,r28
ram:0004b8b6  movhi 0x1,r6,r6
ram:0004b8ba  movea 0x5a8,r6,r6
ram:0004b8be  jarl 0x0004afd2,lp
ram:0004b8c2  mov r10,r29
ram:0004b8c4  cmp r0,r29
ram:0004b8c6  be 0x0004b8e6
ram:0004b8c8  ld.w 0x2c[r29],r10
ram:0004b8cc  st.w r28,0x78[r29]
ram:0004b8d0  ld.h 0xf8[r10],r16
ram:0004b8d4  ld.w 0xfc[r10],r15
ram:0004b8d8  mov r28,r7
ram:0004b8da  mov 0x4b8e6,lp
ram:0004b8e0  mov r16,r6
ram:0004b8e2  add r29,r6
ram:0004b8e4  jmp [r15]
ram:0004b8e6  LAB_ram_0004b8e6: mov r29,r10
ram:0004b8e8  ld.w 0x4[sp],r28
ram:0004b8ec  ld.w 0x0[sp],r29
ram:0004b8f0  ld.w 0x8[sp],lp
ram:0004b8f4  add 0xc,sp
ram:0004b8f6  jmp [lp]
*/
