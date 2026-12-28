// Pool_GetScale @ ram:0004b886  (82 bytes)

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
ram:0004b886  add -0xc,sp
ram:0004b888  st.w lp,0x8[sp]
ram:0004b88c  st.w r28,0x4[sp]
ram:0004b890  st.w r29,0x0[sp]
ram:0004b894  mov r7,r28
ram:0004b896  movhi 0x1,r6,r6
ram:0004b89a  movea 0x47f4,r6,r6
ram:0004b89e  jarl 0x0004afde,lp
ram:0004b8a2  mov r10,r29
ram:0004b8a4  cmp r0,r29
ram:0004b8a6  be 0x0004b8c6
ram:0004b8a8  ld.w 0x2c[r29],r10
ram:0004b8ac  st.w r28,0x78[r29]
ram:0004b8b0  ld.h 0xf8[r10],r16
ram:0004b8b4  ld.w 0xfc[r10],r15
ram:0004b8b8  mov r28,r7
ram:0004b8ba  mov 0x4b8c6,lp
ram:0004b8c0  mov r16,r6
ram:0004b8c2  add r29,r6
ram:0004b8c4  jmp [r15]
ram:0004b8c6  LAB_ram_0004b8c6: mov r29,r10
ram:0004b8c8  ld.w 0x4[sp],r28
ram:0004b8cc  ld.w 0x0[sp],r29
ram:0004b8d0  ld.w 0x8[sp],lp
ram:0004b8d4  add 0xc,sp
ram:0004b8d6  jmp [lp]
*/
