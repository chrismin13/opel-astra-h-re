// Pool_Get7 @ ram:0004ba3c  (78 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_Get7(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_New7(param_1 + 0x4fb0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004ba3c  add -0xc,sp
ram:0004ba3e  st.w lp,0x8[sp]
ram:0004ba42  st.w r28,0x4[sp]
ram:0004ba46  st.w r29,0x0[sp]
ram:0004ba4a  mov r7,r28
ram:0004ba4c  movea 0x4fb0,r6,r6
ram:0004ba50  jarl 0x0004b174,lp
ram:0004ba54  mov r10,r29
ram:0004ba56  cmp r0,r29
ram:0004ba58  be 0x0004ba78
ram:0004ba5a  ld.w 0x2c[r29],r10
ram:0004ba5e  st.w r28,0x78[r29]
ram:0004ba62  ld.h 0xf8[r10],r16
ram:0004ba66  ld.w 0xfc[r10],r15
ram:0004ba6a  mov r28,r7
ram:0004ba6c  mov 0x4ba78,lp
ram:0004ba72  mov r16,r6
ram:0004ba74  add r29,r6
ram:0004ba76  jmp [r15]
ram:0004ba78  LAB_ram_0004ba78: mov r29,r10
ram:0004ba7a  ld.w 0x4[sp],r28
ram:0004ba7e  ld.w 0x0[sp],r29
ram:0004ba82  ld.w 0x8[sp],lp
ram:0004ba86  add 0xc,sp
ram:0004ba88  jmp [lp]
*/
