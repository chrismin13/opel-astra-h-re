// Pool_GetListItem @ ram:0004bb94  (74 bytes)

int Pool_GetListItem(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewListItem();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004bb94  add -0xc,sp
ram:0004bb96  st.w lp,0x8[sp]
ram:0004bb9a  st.w r28,0x4[sp]
ram:0004bb9e  st.w r29,0x0[sp]
ram:0004bba2  mov r7,r28
ram:0004bba4  jarl 0x0004b2d2,lp
ram:0004bba8  mov r10,r29
ram:0004bbaa  cmp r0,r29
ram:0004bbac  be 0x0004bbcc
ram:0004bbae  ld.w 0x2c[r29],r10
ram:0004bbb2  st.w r28,0x78[r29]
ram:0004bbb6  ld.h 0xf8[r10],r16
ram:0004bbba  ld.w 0xfc[r10],r15
ram:0004bbbe  mov r28,r7
ram:0004bbc0  mov 0x4bbcc,lp
ram:0004bbc6  mov r16,r6
ram:0004bbc8  add r29,r6
ram:0004bbca  jmp [r15]
ram:0004bbcc  LAB_ram_0004bbcc: mov r29,r10
ram:0004bbce  ld.w 0x4[sp],r28
ram:0004bbd2  ld.w 0x0[sp],r29
ram:0004bbd6  ld.w 0x8[sp],lp
ram:0004bbda  add 0xc,sp
ram:0004bbdc  jmp [lp]
*/
